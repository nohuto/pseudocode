/*
 * XREFs of ?OptionallyTakeInitialFocus@CControlPanelCategoryModuleInner@@UAGJPAH@Z @ 0x698F9390
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x69BF14C1 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 */

int __stdcall CControlPanelCategoryModuleInner::OptionallyTakeInitialFocus(
        CControlPanelCategoryModuleInner *this,
        int *a2)
{
  bool v2; // zf

  *a2 = 0;
  v2 = *((_BYTE *)this + 52) == 0;
  *((_BYTE *)this + 92) = 1;
  if ( v2
    && CControlPanelCategoryModuleInner::_SetFocusToFirstItem((CControlPanelCategoryModuleInner *)((char *)this - 164)) >= 0
    && DirectUI::Element::GetKeyWithin((CControlPanelCategoryModuleInner *)((char *)this - 164)) )
  {
    *((_BYTE *)this + 92) = 0;
    *a2 = 1;
  }
  return 0;
}
