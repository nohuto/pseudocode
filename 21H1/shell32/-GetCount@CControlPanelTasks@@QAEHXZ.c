/*
 * XREFs of ?GetCount@CControlPanelTasks@@QAEHXZ @ 0x69C0FFD4
 * Callers:
 *     ?_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84B96 (-_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z @ 0x698A8435 (-EnsureLoaded@CControlPanelTasks@@QAEJPAUIShellFolder2@@PAUIEnumIDList@@K@Z.c)
 */

int __thiscall CControlPanelTasks::GetCount(CControlPanelTasks *this)
{
  int v1; // esi

  v1 = 0;
  if ( CControlPanelTasks::EnsureLoaded(this, 0, 0, 0x60u) >= 0 && *(_DWORD *)this )
    return **(_DWORD **)this;
  return v1;
}
