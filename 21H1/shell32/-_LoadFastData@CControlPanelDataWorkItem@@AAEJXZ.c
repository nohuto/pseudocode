/*
 * XREFs of ?_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A518B
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C2820 (-DoWork@CControlPanelDataWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z @ 0x698A52EC (-EnsureLoaded@CControlPanelAppletList@@QAEJKPAPAUIShellFolder2@@PAPAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670 (-EnsureLoaded@CControlPanelCategoryList@@UAEJXZ.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ @ 0x698AC439 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ.c)
 */

int __thiscall CControlPanelDataWorkItem::_LoadFastData(CControlPanelDataWorkItem *this)
{
  int v2; // edi
  CControlPanelTasks *v3; // ecx
  struct IEnumIDList *v5; // [esp-Ch] [ebp-14h]

  v2 = CControlPanelCategoryList::EnsureLoaded(*((CControlPanelCategoryList **)this + 15));
  if ( v2 >= 0 )
  {
    v2 = CControlPanelAppletList::EnsureLoaded(
           *((CControlPanelAppletList **)this + 14),
           0x2060u,
           (struct IShellFolder2 **)this + 11,
           (struct IEnumIDList **)this + 12);
    if ( v2 >= 0 )
    {
      v3 = (CControlPanelTasks *)*((_DWORD *)this + 16);
      v5 = (struct IEnumIDList *)*((_DWORD *)this + 12);
      *((_BYTE *)this + 53) = 1;
      if ( CControlPanelTasks::EnsureLoaded(v3, *((struct IShellFolder2 **)this + 11), v5, 0x2060u) >= 0 )
      {
        if ( *((_BYTE *)this + 54) )
          CControlPanelTasks::EnsureHomePageTasksLoaded(*((CControlPanelTasks **)this + 16));
      }
    }
  }
  return v2;
}
