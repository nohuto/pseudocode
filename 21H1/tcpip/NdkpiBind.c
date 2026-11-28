/*
 * XREFs of NdkpiBind @ 0x1C01ABB00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011FE70 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppppxq_EtwWriteTransfer @ 0x1C01AAC28 (McTemplateK0pppppxq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiBind(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v11; // edi
  __int64 v13; // [rsp+28h] [rbp-80h]
  GUID v14; // [rsp+50h] [rbp-58h] BYREF

  if ( dword_1C01FECA4 == 1 && byte_1C0206C46 < 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a2;
    McTemplateK0pppppxq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v14, a1, a2, a3, a4, a5, a6, a7);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)(a1 + 16)
                                                                                             + 40LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( dword_1C01FECA4 && v11 && dword_1C01FECA4 == 1 && (byte_1C0206C47 & 1) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    LODWORD(v13) = v11;
    *(_QWORD *)&v14.Data1 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      &v14,
      a1,
      a2,
      v13);
  }
  return v11;
}
