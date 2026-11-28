/*
 * XREFs of ?SetBatteryQuotaTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180186694
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180185430 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180186AB4 (-UpdateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::SetBatteryQuotaTimer(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_TIMER *)*((_QWORD *)this + 110);
  pftDueTime = (_FILETIME)-144000000000LL;
  SetThreadpoolTimer(v1, &pftDueTime, 0, 0x493E0u);
}
