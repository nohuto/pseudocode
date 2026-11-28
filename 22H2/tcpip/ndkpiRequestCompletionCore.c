/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C00A4A08
 * Callers:
 *     NdkpiBuildLAM @ 0x1C009EA90 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1C00A3D60 (NdkpiAccept.c)
 *     NdkpiRequestCompletion @ 0x1C00A49F0 (NdkpiRequestCompletion.c)
 *     NdkpiCompleteConnect @ 0x1C01AA9A0 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C01AAAC0 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01AACA0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C01AB720 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01AB800 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C01AC020 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C01AC220 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01AC330 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C01AC6C0 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1C01AC860 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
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
