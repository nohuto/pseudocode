/*
 * XREFs of NdkpiGetSharedEndpointLocalAddress @ 0x1C01ABF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FC890 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C01A9FF4 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetSharedEndpointLocalAddress(__int64 a1, __int64 a2, int *a3)
{
  int v6; // edi
  int v8; // [rsp+30h] [rbp-48h]
  GUID v9; // [rsp+40h] [rbp-38h] BYREF

  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 16LL))();
  if ( dword_1C01FED64 )
  {
    if ( v6 < 0 )
    {
      if ( dword_1C01FED64 == 1 && (byte_1C0206DA7 & 1) != 0 )
      {
        *(_QWORD *)v9.Data4 = 0LL;
        *(_QWORD *)&v9.Data1 = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &NDKPI_GET_SOCKADDR_FAILURE,
          &v9,
          a1,
          7,
          0,
          v6);
      }
    }
    else if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
    {
      v8 = *a3;
      *(_QWORD *)v9.Data4 = 0LL;
      *(_QWORD *)&v9.Data1 = a1;
      McTemplateK0pqqqbr3_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, 0LL, &v9, a1, 7, 0, v8, a2);
    }
  }
  return (unsigned int)v6;
}
