/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x102B4A80
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x102B45F4 (--$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<CAppListTileElement,int>((int)this, a2, a3, a4);
}
