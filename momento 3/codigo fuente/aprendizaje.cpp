#include "aprendizaje.h"

#include <algorithm>
#include <cmath>

const std::array<int, 3>& aprendizaje::encuentros() const
{
    return m_encuentros;
}

void aprendizaje::registrar(punto posicion)
{
    if (!std::isfinite(posicion.x))
    {
        return;
    }
    const double zona_relativa = posicion.x / (ancho_vista / 3);
    const int zona = static_cast<int>(std::clamp(zona_relativa, 0.0, 2.0));
    ++m_encuentros[zona];
}

std::optional<std::size_t> aprendizaje::zona_prioritaria() const
{
    std::size_t zona_mayor = 0;
    for (std::size_t zona = 1; zona < m_encuentros.size(); ++zona)
    {
        // en caso de empate se conserva la primera zona.
        if (m_encuentros[zona] > m_encuentros[zona_mayor])
        {
            zona_mayor = zona;
        }
    }
    if (m_encuentros[zona_mayor] == 0)
    {
        return std::nullopt;
    }
    return zona_mayor;
}
