/*
 * XREFs of NdkpiFastRegister @ 0x1C01AB960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011E3C0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqpqxpq_EtwWriteTransfer @ 0x1C01A9450 (McTemplateK0pppqpqxpq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiFastRegister(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v13; // ebx
  __int64 v15; // [rsp+28h] [rbp-A0h]
  GUID v16; // [rsp+60h] [rbp-68h] BYREF

  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a2;
    McTemplateK0pppqpqxpq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      &v16,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64, __int64, int))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  if ( dword_1C01FED64 && v13 && dword_1C01FED64 == 1 && (byte_1C0206DA7 & 1) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    LODWORD(v15) = v13;
    *(_QWORD *)&v16.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v16,
      a1,
      a2,
      v15);
  }
  return v13;
}
