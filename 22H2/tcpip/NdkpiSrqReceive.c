/*
 * XREFs of NdkpiSrqReceive @ 0x1C01AC9E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011E3C0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1C01A95E4 (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSrqReceive(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4)
{
  unsigned int i; // ebx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+28h] [rbp-80h]
  __int64 v12; // [rsp+28h] [rbp-80h]
  __int64 v13; // [rsp+30h] [rbp-78h]
  __int64 v14; // [rsp+38h] [rbp-70h]
  __int64 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+48h] [rbp-60h]
  __int64 v17; // [rsp+50h] [rbp-58h]
  unsigned __int128 v18; // [rsp+60h] [rbp-48h] BYREF

  if ( dword_1C01FED64 )
  {
    if ( byte_1C0206DA6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( dword_1C01FED64 == 1 )
        {
          v18 = 0LL;
          if ( byte_1C0206DA6 < 0 )
          {
            LODWORD(v17) = i + 1;
            LODWORD(v16) = 0;
            LODWORD(v15) = a4;
            LODWORD(v14) = *((_DWORD *)a3 + 3);
            LODWORD(v13) = *((_DWORD *)a3 + 2);
            v12 = *a3;
            v18 = a2;
            McTemplateK0pppqqdqd_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &NDKPI_SRQRECEIVE,
              (const GUID *)&v18,
              a1,
              a2,
              v12,
              v13,
              v14,
              v15,
              v16,
              v17);
          }
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4);
  if ( dword_1C01FED64 && v9 && dword_1C01FED64 == 1 && (byte_1C0206DA7 & 1) != 0 )
  {
    LODWORD(v11) = v9;
    v18 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_SRQ_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v18,
      a1,
      a2,
      v11);
  }
  return v9;
}
