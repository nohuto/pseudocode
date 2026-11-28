/*
 * XREFs of _lambda_c30787208b28924d29dff37d7036f660_::operator() @ 0x1801046AC
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1801340F8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180104720 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18010475C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c30787208b28924d29dff37d7036f660_::operator()(unsigned __int64 **a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v4; // rdi

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DC0, 0LL, 0LL) )
  {
    v2 = xmmword_180394DC0;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**a1, CurrentThreadCycleTime);
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v2 + 1016));
    *((_QWORD *)v2 + 155) += v4;
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v2 + 1016));
  }
}
