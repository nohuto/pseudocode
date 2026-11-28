/*
 * XREFs of NdkpiResizeCq @ 0x1C01AC860
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00A4A08 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1C00FC6EC (McTemplateK0pqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  GUID v12; // [rsp+30h] [rbp-48h] BYREF

  v8 = (_QWORD *)FsbAllocate(qword_1C01FF1D8);
  if ( !v8 )
    return 3221225626LL;
  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a4;
    McTemplateK0pqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RESIZE_CQ, &v12, a1, a2, a4);
  }
  *v8 = a3;
  v8[1] = a4;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v8);
  v11 = v10;
  if ( v10 != 259 )
    ndkpiRequestCompletionCore((__int64)v8, v10, 1u);
  return v11;
}
