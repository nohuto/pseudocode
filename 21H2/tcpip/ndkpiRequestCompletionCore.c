/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00A6AC8
 * Callers:
 *     NdkpiBuildLAM @ 0x1C00A0AF0 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C00A5DE0 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C00A6AB0 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01AC440 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01AC560 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01AC740 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01AD1C0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01AD2A0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01ADAC0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01ADCC0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01ADDD0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01AE160 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01AE300 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF38 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FFDA4 == 1 && byte_1C0207DE6 < 0 )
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
