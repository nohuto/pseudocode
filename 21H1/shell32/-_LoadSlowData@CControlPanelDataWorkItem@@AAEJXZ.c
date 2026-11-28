/*
 * XREFs of ?_LoadSlowData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A529E
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UAGJXZ @ 0x698C2820 (-DoWork@CControlPanelDataWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?LoadSlowApplets@CControlPanelAppletList@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@PA_N@Z @ 0x698A51E9 (-LoadSlowApplets@CControlPanelAppletList@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@PA_N@Z.c)
 *     ?AddTasksFromSlowApplets@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@@Z @ 0x698A7FBA (-AddTasksFromSlowApplets@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __thiscall CControlPanelDataWorkItem::_LoadSlowData(CControlPanelDataWorkItem *this)
{
  struct IEnumIDList **v2; // edi
  int v3; // ebx
  CControlPanelTasks *v4; // ecx
  struct IShellFolder2 *v6; // [esp-8h] [ebp-18h]
  struct IEnumIDList *v7; // [esp-4h] [ebp-14h]
  bool v8; // [esp+Fh] [ebp-1h] BYREF

  v8 = 0;
  v2 = (struct IEnumIDList **)((char *)this + 48);
  v3 = CControlPanelAppletList::LoadSlowApplets(
         *((CControlPanelAppletList **)this + 14),
         (int)this,
         *((struct IShellFolder2 **)this + 11),
         *((struct IEnumIDList **)this + 12),
         &v8);
  if ( v3 >= 0 && v8 )
  {
    v7 = *v2;
    v4 = (CControlPanelTasks *)*((_DWORD *)this + 16);
    v6 = (struct IShellFolder2 *)*((_DWORD *)this + 11);
    *((_BYTE *)this + 53) = 1;
    CControlPanelTasks::AddTasksFromSlowApplets(v4, v6, v7);
  }
  SafeRelease<IFolderFilter>((char *)this + 48);
  return v3;
}
