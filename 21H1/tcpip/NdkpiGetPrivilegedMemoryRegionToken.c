/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C009AF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FDFF0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

char __fastcall NdkpiGetPrivilegedMemoryRegionToken(__int64 a1, int *a2)
{
  char result; // al
  int v5; // eax
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 56LL))();
  if ( dword_1C01FECA4 == 1 )
  {
    result = byte_1C0206C46;
    if ( byte_1C0206C46 < 0 )
    {
      v5 = *a2;
      v6[1] = 0LL;
      v6[0] = a1;
      return McTemplateK0pqqq_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&NDKPI_GET_TOKEN,
               (unsigned int)v6,
               a1,
               6,
               2,
               v5);
    }
  }
  return result;
}
