/*
 * XREFs of ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV?$optional@U_FILETIME@@@std@@K@Z @ 0x18012E5AC
 * Callers:
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5A0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetEventTimer(__int64 a1, __int64 a2, DWORD a3)
{
  std::_Mutex_base *v6; // rdi
  _TP_TIMER *v7; // rcx

  v6 = (std::_Mutex_base *)(a1 + 128);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 128));
  v7 = *(_TP_TIMER **)(a1 + 208);
  if ( v7 )
    SetThreadpoolTimer(v7, (PFILETIME)(a2 & -(__int64)(*(_BYTE *)(a2 + 8) != 0)), 0, a3);
  std::_Mutex_base::unlock(v6);
}
