/*
 * XREFs of NdkpiCreateQp @ 0x1C00A60A0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00A55E8 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp_EtwWriteTransfer @ 0x1C01AADF8 (McTemplateK0ppppqqqqpp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCreateQp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 *a12)
{
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // edi
  _QWORD v22[2]; // [rsp+88h] [rbp-60h] BYREF

  v13 = FsbAllocate(qword_1C0200218);
  v14 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 2;
  *(_QWORD *)(v13 + 8) = a10;
  *(_QWORD *)(v13 + 16) = a11;
  if ( dword_1C01FFDA4 == 1 && byte_1C0207DE6 < 0 )
  {
    v22[1] = 0LL;
    v22[0] = a11;
    v15 = a2;
    McTemplateK0ppppqqqqpp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CREATE_QP,
      (unsigned int)v22,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a11,
      0);
  }
  else
  {
    v15 = a2;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          v15,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiCreateCompletion,
          v14,
          a12);
  v17 = v16;
  if ( v16 != 259 )
    ndkpiCreateCompletionCore(v14, v16, *a12, 1);
  return v17;
}
