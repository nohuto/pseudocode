/*
 * XREFs of ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800794E0
 * Callers:
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x180078DE8 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180135CCC (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
        struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *a1,
        unsigned int a2)
{
  __int64 v2; // rsi
  ULONGLONG v4; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v6; // rax

  v2 = a2;
  v4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  TickCount64 = GetTickCount64();
  *((_QWORD *)a1 + 156) = v4;
  *((_QWORD *)a1 + 155) = TickCount64;
  if ( (_DWORD)v2 )
    v6 = v4 + v2;
  else
    v6 = -1LL;
  *((_QWORD *)a1 + 157) = v6;
  *((_DWORD *)a1 + 308) = GetCurrentThreadId();
}
