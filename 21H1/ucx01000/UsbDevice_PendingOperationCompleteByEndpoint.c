/*
 * XREFs of UsbDevice_PendingOperationCompleteByEndpoint @ 0x1C000BD70
 * Callers:
 *     UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation @ 0x1C000BD00 (UcxEndpointEventHandler_ClearEnabledFlagAndCompletePendingOperation.c)
 *     UcxEndpointStateEntryFunc_CompletingPendingOperation4 @ 0x1C000BD30 (UcxEndpointStateEntryFunc_CompletingPendingOperation4.c)
 *     UcxEndpointEventHandler_CompletePendingOperation @ 0x1C000BD50 (UcxEndpointEventHandler_CompletePendingOperation.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_PendingOperationCompleteByEndpoint(__int64 a1)
{
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 376), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(a1 + 368);
    *(_QWORD *)(a1 + 368) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          5u,
          0x17u,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          *(_QWORD *)(a1 + 16));
    }
    return v3(a1);
  }
  return result;
}
