/*
 * XREFs of NdkpiRegisterMr @ 0x1C01AC6C0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00A4A08 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxqp_EtwWriteTransfer @ 0x1C01A9B1C (McTemplateK0ppxqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiRegisterMr(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-58h] BYREF

  v11 = (_QWORD *)FsbAllocate(qword_1C01FF1D8);
  if ( !v11 )
    return 3221225626LL;
  *v11 = a5;
  v11[1] = a6;
  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a6;
    McTemplateK0ppxqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v10, &v15, a1, a2, a3, a4, a6);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
    ndkpiRequestCompletionCore((__int64)v11, v13, 1u);
  return v14;
}
