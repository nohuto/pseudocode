/*
 * XREFs of sub_180057024 @ 0x180057024
 * Callers:
 *     sub_180056B10 @ 0x180056B10 (sub_180056B10.c)
 *     sub_180056D90 @ 0x180056D90 (sub_180056D90.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180057024(
        struct DirectUI::Element *a1,
        int a2,
        int a3,
        struct DirectUI::Element *a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  bool v9; // al

  DirectUI::Layout::UpdateLayoutRect(a1, a2, a3, a4, a5, a6, a7, a8);
  v9 = 0;
  if ( a7 )
    v9 = a8 != 0;
  return DirectUI::Element::SetVisible(a4, v9);
}
