/*
 * XREFs of WPP_RECORDER_SF_qd @ 0x1C0006880
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001B00 (DispatchPdoUrb.c)
 *     CheckParentIdleWorker @ 0x1C0004880 (CheckParentIdleWorker.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006BB0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C00087D0 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A1B0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 *     DispatchPdoUrbSelectConfiguration @ 0x1C000AE90 (DispatchPdoUrbSelectConfiguration.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D21C (CompleteFunctionIdleIrp.c)
 *     DispatchFdoDeviceControl @ 0x1C0011610 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001171C (DispatchFdoInternalDeviceControl.c)
 *     CompletionPdoSelectInterface @ 0x1C0012340 (CompletionPdoSelectInterface.c)
 *     D3ColdSupportInterfaceFunctionGetLastTransitionStatus @ 0x1C0012590 (D3ColdSupportInterfaceFunctionGetLastTransitionStatus.c)
 *     SendSelectInterfaceUrb @ 0x1C0012FD0 (SendSelectInterfaceUrb.c)
 *     GetMediaSerialNumber @ 0x1C001386C (GetMediaSerialNumber.c)
 *     CompletionFdoWaitWake @ 0x1C0015170 (CompletionFdoWaitWake.c)
 *     CompletionForSuspendControlRequest @ 0x1C0015260 (CompletionForSuspendControlRequest.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00161EC (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0016618 (SubmitParentIdleIrp.c)
 *     PauseIdleTimer @ 0x1C0023120 (PauseIdleTimer.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0026338 (GetIdleTimeoutPeriodFromRegistry.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026420 (CreateStaticFunctionPDOs.c)
 *     InstallExtPropDesc @ 0x1C0026DB0 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0028870 (GetDeviceText.c)
 *     USBC_AddDevice @ 0x1C0029540 (USBC_AddDevice.c)
 *     AllocateDeviceIFRLog @ 0x1C0029B38 (AllocateDeviceIFRLog.c)
 *     ResumeIdleTimerWorker @ 0x1C0029F30 (ResumeIdleTimerWorker.c)
 *     FreeFunctionPDOResources @ 0x1C002B644 (FreeFunctionPDOResources.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BDD4 (IsFunctionRemoteWakeCapable.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FFC0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_qd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  char *v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = (char *)WPP_GLOBAL_Control + 80 * v7;
    if ( (unsigned __int8)v12[41] >= a2 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))&WPP_MAIN_CB.ActiveThreadCount)(
        *((_QWORD *)v12 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        8LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v13, (__int64 *)va, 8LL, va1, 4LL, 0LL);
}
