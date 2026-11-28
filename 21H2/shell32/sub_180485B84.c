/*
 * XREFs of sub_180485B84 @ 0x180485B84
 * Callers:
 *     sub_180485730 @ 0x180485730 (sub_180485730.c)
 *     sub_1804857F8 @ 0x1804857F8 (sub_1804857F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180485B84(__int64 a1, DirectUI::Element **a2, DirectUI::Element **a3)
{
  const struct tagSIZE *DesiredSize; // rbx

  DesiredSize = DirectUI::Element::GetDesiredSize(*a2);
  return (unsigned int)(DesiredSize->cx - DirectUI::Element::GetDesiredSize(*a3)->cx);
}
