/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C009ABC8
 * Callers:
 *     NdkpiBuildLAM @ 0x1C0094780 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C009A080 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C009ABB0 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01AC320 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01AC440 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01AC620 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01AD0A0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01AD180 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01AD9A0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01ADBA0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01ADCB0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01AE040 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01AE1E0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FECA4 == 1 && byte_1C0206C46 < 0 )
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_REQUEST_COMPLETION,
      (unsigned int)&v7,
      *(_QWORD *)(a1 + 8),
      a2,
      a3,
      *(_QWORD *)(a1 + 8),
      0LL);
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}
