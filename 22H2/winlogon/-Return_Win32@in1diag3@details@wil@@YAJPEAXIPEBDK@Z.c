/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007A154
 * Callers:
 *     ??R?$__func@V_lambda_c77ebd57e75c5492ee747e3492d1d178_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x140029FD0 (--R-$__func@V_lambda_c77ebd57e75c5492ee747e3492d1d178_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ?GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z @ 0x14002B508 (-GetRegValue@UsoCommitHelper@@CAJPEBG0PEAK@Z.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14002B5A8 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140078ECC (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140085ED8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x14008F1D0 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x140099020 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x140079CE8 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_Win32((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr, 1, (int)a4);
}
