/*
 * XREFs of ?LayoutInitialized@CSaveControlsModule@@UAGJXZ @ 0x698DD880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CSaveControlsModuleInner@@QAEJPAUIUnknown@@@Z @ 0x698DD8BF (-SetSite@CSaveControlsModuleInner@@QAEJPAUIUnknown@@@Z.c)
 */

int __stdcall CSaveControlsModule::LayoutInitialized(struct IUnknown **this)
{
  int v1; // esi
  unsigned __int16 v2; // ax
  CSaveControlsModuleInner *Descendent; // eax

  v1 = 0;
  v2 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 37), v2);
  if ( Descendent )
    return CSaveControlsModuleInner::SetSite(Descendent, *(this - 2));
  return v1;
}
