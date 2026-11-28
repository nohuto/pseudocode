/*
 * XREFs of ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18025DA60
 * Callers:
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801866E0 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x18025DE68 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        char a2,
        char a3)
{
  std::_Mutex_base *v5; // rbx
  ULONGLONG TickCount64; // rsi
  _QWORD *v7; // rdi
  _QWORD *i; // r11
  _QWORD *v9; // r11

  _InterlockedExchange64((volatile __int64 *)this + 34, (2 * GetTickCount64()) | ((a3 & 1) == 0));
  if ( *((_BYTE *)this + 416) )
  {
    v5 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 432);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 432));
    TickCount64 = GetTickCount64();
    v7 = (_QWORD *)*((_QWORD *)this + 65);
    for ( i = (_QWORD *)*v7; i != v7; i = (_QWORD *)*v9 )
      Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
        (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(i + 4),
        a2 != 1,
        TickCount64);
    std::_Mutex_base::unlock(v5);
  }
}
