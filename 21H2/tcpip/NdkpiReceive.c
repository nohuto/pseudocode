/*
 * XREFs of NdkpiReceive @ 0x1C00A0C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011FB30 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1C01AB084 (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiReceive(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4)
{
  unsigned int v8; // ebx
  unsigned int i; // ebx
  __int64 v11; // [rsp+28h] [rbp-80h]
  int v12; // [rsp+30h] [rbp-78h]
  char v13; // [rsp+38h] [rbp-70h]
  __int128 v14; // [rsp+60h] [rbp-48h] BYREF

  if ( dword_1C01FFDA4 )
  {
    if ( byte_1C0207DE6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( dword_1C01FFDA4 == 1 )
        {
          v14 = 0LL;
          if ( byte_1C0207DE6 < 0 )
          {
            v13 = *((_DWORD *)a3 + 3);
            v12 = *((_DWORD *)a3 + 2);
            v11 = *a3;
            v14 = a2;
            McTemplateK0pppqqdqd_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&NDKPI_RECEIVE,
              (unsigned int)&v14,
              a1,
              a2,
              v11,
              v12,
              v13,
              a4,
              0,
              i + 1);
          }
        }
      }
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD))(*(_QWORD *)(a1 + 16) + 32LL))(
         a1,
         a2,
         a3,
         a4);
  if ( dword_1C01FFDA4 && v8 && dword_1C01FFDA4 == 1 && (byte_1C0207DE7 & 1) != 0 )
  {
    v14 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v14,
      a1,
      a2,
      v8);
  }
  return v8;
}
