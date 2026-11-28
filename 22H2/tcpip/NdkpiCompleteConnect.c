/*
 * XREFs of NdkpiCompleteConnect @ 0x1C01AA9A0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00A4A08 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp_EtwWriteTransfer @ 0x1C01A9228 (McTemplateK0ppp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCompleteConnect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v10 = (_QWORD *)FsbAllocate(qword_1C01FF1D8);
  v11 = (__int64)v10;
  if ( !v10 )
    return 3221225626LL;
  *v10 = a4;
  v10[1] = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0ppp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_COMPLETE_CONNECT, &v15, a1, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          NdkpiDisconnectEventCallback,
          v5,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
    ndkpiRequestCompletionCore(v11, v13, 1u);
  return v14;
}
