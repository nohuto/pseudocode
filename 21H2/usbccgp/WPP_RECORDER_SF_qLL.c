/*
 * XREFs of WPP_RECORDER_SF_qLL @ 0x1C0006600
 * Callers:
 *     ChangeIdleState @ 0x1C0002A9C (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x1C0002BB0 (DisableIdleTimer.c)
 *     DispatchFdoQueryPower @ 0x1C0003440 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003780 (ParentSetD0.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E80 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CheckParentIdleWorker @ 0x1C0004880 (CheckParentIdleWorker.c)
 *     UnblockAllPendedPdoD0Irps @ 0x1C0005100 (UnblockAllPendedPdoD0Irps.c)
 *     CancelFdoIdleIrp @ 0x1C00053C0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     EnableIdleTimer @ 0x1C00079E8 (EnableIdleTimer.c)
 *     IdleFinishCompletionWorker @ 0x1C0008670 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A1B0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     PauseIdleTimer @ 0x1C0023120 (PauseIdleTimer.c)
 *     CheckParentIdle @ 0x1C0025998 (CheckParentIdle.c)
 *     ResumeIdleTimerWorker @ 0x1C0029F30 (ResumeIdleTimerWorker.c)
 *     D3ColdSupportInterfaceFunctionGetIdleWakeInfo @ 0x1C002B4F0 (D3ColdSupportInterfaceFunctionGetIdleWakeInfo.c)
 *     TerminateIdleTimer @ 0x1C002C8B0 (TerminateIdleTimer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qLL(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  char *v12; // rcx
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v16; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = (char *)WPP_GLOBAL_Control + 80 * v7;
    if ( (unsigned __int8)v12[41] >= a2 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.ActiveThreadCount)(
        *((_QWORD *)v12 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        (__int64 *)va1,
        4LL,
        va2,
        4LL,
        0LL);
  }
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v13, (__int64 *)va, 8LL, (__int64 *)va1, 4LL, va2);
}
