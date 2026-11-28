/*
 * XREFs of wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___ @ 0x180104A84
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$1 @ 0x1802C03AC (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180104A20 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180104A5C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_c30787208b28924d29dff37d7036f660___::_lambda_call__lambda_c30787208b28924d29dff37d7036f660___(
        __int64 a1)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v4; // rdi

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392DA0, 0LL, 0LL) )
    {
      v2 = xmmword_180392DA0;
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v4 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
      std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v2 + 936));
      *((_QWORD *)v2 + 145) += v4;
      std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v2 + 936));
    }
  }
}
