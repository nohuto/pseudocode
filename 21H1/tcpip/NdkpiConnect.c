/*
 * XREFs of NdkpiConnect @ 0x1C01AC440
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C009ABC8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1C01AB21C (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  unsigned int v18; // edi
  GUID v21; // [rsp+90h] [rbp-68h] BYREF

  v14 = (_QWORD *)FsbAllocate(qword_1C01FF0F8);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a11;
  v14[1] = a12;
  if ( dword_1C01FECA4 == 1 && byte_1C0206C46 < 0 )
  {
    *(_QWORD *)v21.Data4 = 0LL;
    *(_QWORD *)&v21.Data1 = a12;
    v16 = a3;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT,
      &v21,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0LL,
      a10);
  }
  else
  {
    v16 = a3;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v16,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v14);
  v18 = v17;
  if ( v17 != 259 )
    ndkpiRequestCompletionCore((__int64)v14, v17, 1u);
  return v18;
}
