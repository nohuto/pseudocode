/*
 * XREFs of ?EnsureLoaded@CControlPanelItemListBase@@MAEJXZ @ 0x698A53E0
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC (-EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670 (-EnsureLoaded@CControlPanelCategoryList@@UAEJXZ.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CControlPanelItemListBase::EnsureLoaded(CControlPanelItemListBase *this)
{
  int v2; // edx
  HDPA v3; // eax

  v2 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    v3 = DPA_Create(12);
    *((_DWORD *)this + 2) = v3;
    return v3 != 0 ? 0 : -2147024882;
  }
  return v2;
}
