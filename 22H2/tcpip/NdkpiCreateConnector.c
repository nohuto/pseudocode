/*
 * XREFs of NdkpiCreateConnector @ 0x1C01AAE80
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00A3568 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01A91B8 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateConnector(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v11; // eax
  unsigned int v12; // edi
  GUID v13; // [rsp+30h] [rbp-48h] BYREF

  v8 = FsbAllocate(qword_1C01FF1D8);
  v9 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 8;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(v8 + 16) = a3;
  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a3;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_CONNECTOR, &v13, a1, a3);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          NdkpiCreateCompletion,
          v9,
          a4);
  v12 = v11;
  if ( v11 != 259 )
    ndkpiCreateCompletionCore(v9, v11, *a4, 1);
  return v12;
}
