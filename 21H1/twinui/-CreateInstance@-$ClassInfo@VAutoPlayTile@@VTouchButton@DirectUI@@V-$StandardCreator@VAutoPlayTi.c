/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x101CAF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  return DirectUI::TouchButton::Create(a1, a2, a3);
}
