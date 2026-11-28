/*
 * XREFs of NdkpiGetRemoteTokenFromMr @ 0x1C01AD880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FDFB0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetRemoteTokenFromMr(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  GUID v5; // [rsp+40h] [rbp-28h] BYREF

  v2 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 40LL))();
  v3 = v2;
  if ( dword_1C01FFDA4 == 1 && byte_1C0207DE6 < 0 )
  {
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_GET_TOKEN, &v5, a1, 4, 1, v2);
  }
  return v3;
}
