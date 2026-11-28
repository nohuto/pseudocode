/*
 * XREFs of NdkpiInvalidate @ 0x1C01ADBD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011FB30 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqq_EtwWriteTransfer @ 0x1C01AAFDC (McTemplateK0pppqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // eax
  unsigned int v9; // edi
  __int64 v11; // [rsp+28h] [rbp-60h]
  GUID v12; // [rsp+40h] [rbp-48h] BYREF

  if ( dword_1C01FFDA4 == 1 && byte_1C0207DE6 < 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a2;
    McTemplateK0pppqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v12, a1, a2, a3, v8, a4);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  if ( dword_1C01FFDA4 && v9 && dword_1C01FFDA4 == 1 && (byte_1C0207DE7 & 1) != 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    LODWORD(v11) = v9;
    *(_QWORD *)&v12.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v12,
      a1,
      a2,
      v11);
  }
  return v9;
}
