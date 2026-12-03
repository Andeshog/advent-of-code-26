#include <print>
#include <string_view>

#include "day2.hpp"

namespace {
constexpr auto input = std::string_view{
    "vroryryvooyvvvgovvvvvvyroyvvgvggrggrvyvrgyovygogygorvgyvgoyvgoyovogvoovvoo"
    "rogvvgooyyvvovooryoovooyvyyorvoovoogooovygvvvgoroooorgrvogggoyoyrvyggorvry"
    "vyyrvvyrrrygvorvrryygggygygyvgyvygygogrgooyvgyvgyrrovoogyggggoovoggogvrvvr"
    "rgyyorrogvgyvvvvrogovoygogorryyooryyvyvyyoggvrooyrgvorvorvvvogoovvovgyvrvy"
    "yggyvovggrvyrorryyorovogyogooorogoorgrvvoyryryyvoryvvryyyrygyvgvyyrovggvvr"
    "yvvyvgvygyvyggroygogorovrvovgrvroovvgrvrvyoyggvyroorrvorogyvggvgogvvgyvryv"
    "vvyvovoooyyoyggvoryvyvvrvygvvvgrvvvygryyyoyrvoorrryygyyvvryvgovgrorvgyyvog"
    "rgyogoyovgvgvrrroggvvvgggvyryvgvygvrgvoooooovovrrvygvyyvrvvvvgovgrvrgovovv"
    "vvvryyvygrrygygryyrvvovrorvvvovogrovrggvygvvoyrrvvyovyoyvrvrvovroyyggrgoyr"
    "vyvgorvvyvvyvooygvyovoygyrvrgvvorrovrvrvyggryrvovgoogogyoyrvyyovgyrrvogygy"
    "ygovrrvgvorrvroyoyrvyvroyrogrggvovyvovovgggvrgvvvgyoyovrorvgyygygvvvogygvy"
    "rggvvryvryyogvgoryyoggvgvovggyorryyoygvvryorogoyvoyvgvovyvvoogrgvyrgovvyog"
    "rvoovgygyryggrggvryryyrvygvrrggrgyyryvggovgvyoroorrrorvvvvvvrvyvgygvgyogoo"
    "vyvvogoovogvvvroroyoggvorvogvyoogvrvvoovrvggrvroyyvygrovorvvvrgovvygvryovg"
    "vovyv"};
}  // namespace

auto main() -> int {
  constexpr auto result = day2::distance_traveled(input);

  std::println("distance = {}", result);
}
