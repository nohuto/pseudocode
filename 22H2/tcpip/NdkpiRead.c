/*
 * XREFs of NdkpiRead @ 0x1C01AC530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011E3C0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdxq_EtwWriteTransfer @ 0x1C01A97A4 (McTemplateK0pppqqdqdxq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiRead(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  unsigned int i; // ebx
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-B0h]
  __int64 v15; // [rsp+28h] [rbp-B0h]
  __int64 v16; // [rsp+30h] [rbp-A8h]
  __int64 v17; // [rsp+38h] [rbp-A0h]
  __int64 v18; // [rsp+40h] [rbp-98h]
  __int64 v19; // [rsp+48h] [rbp-90h]
  __int64 v20; // [rsp+50h] [rbp-88h]
  __int64 v21; // [rsp+60h] [rbp-78h]
  unsigned __int128 v22; // [rsp+70h] [rbp-68h] BYREF

  if ( dword_1C01FED64 )
  {
    if ( byte_1C0206DA6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( dword_1C01FED64 == 1 )
        {
          v22 = 0LL;
          if ( byte_1C0206DA6 < 0 )
          {
            LODWORD(v21) = a6;
            LODWORD(v20) = i + 1;
            LODWORD(v19) = a7;
            LODWORD(v18) = a4;
            LODWORD(v17) = *((_DWORD *)a3 + 3);
            LODWORD(v16) = *((_DWORD *)a3 + 2);
            v14 = *a3;
            v22 = a2;
            McTemplateK0pppqqdqdxq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &NDKPI_READ,
              (const GUID *)&v22,
              a1,
              a2,
              v14,
              v16,
              v17,
              v18,
              v19,
              v20,
              a5,
              v21);
          }
        }
      }
    }
  }
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 64LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( dword_1C01FED64 && v12 && dword_1C01FED64 == 1 && (byte_1C0206DA7 & 1) != 0 )
  {
    LODWORD(v15) = v12;
    v22 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v22,
      a1,
      a2,
      v15);
  }
  return v12;
}
