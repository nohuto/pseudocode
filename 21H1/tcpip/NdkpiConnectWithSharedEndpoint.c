/*
 * XREFs of NdkpiConnectWithSharedEndpoint @ 0x1C01AC620
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C009ABC8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer @ 0x1C01AB21C (McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiConnectWithSharedEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v13; // rbx
  __int64 v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // edi
  GUID v20; // [rsp+88h] [rbp-60h] BYREF

  v13 = (_QWORD *)FsbAllocate(qword_1C01FF0F8);
  if ( !v13 )
    return 3221225626LL;
  *v13 = a10;
  v13[1] = a11;
  if ( dword_1C01FECA4 == 1 && byte_1C0206C46 < 0 )
  {
    *(_QWORD *)&v20.Data1 = a11;
    v15 = a4;
    *(_QWORD *)v20.Data4 = 0LL;
    McTemplateK0ppqbr2qbr4qqppq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT_SHARED_ENDPOINT,
      &v20,
      a1,
      a2,
      0,
      0LL,
      a5,
      a4,
      a6,
      a7,
      a11,
      a3,
      a9);
  }
  else
  {
    v15 = a4;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          v15,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiRequestCompletion,
          v13);
  v17 = v16;
  if ( v16 != 259 )
    ndkpiRequestCompletionCore((__int64)v13, v16, 1u);
  return v17;
}
