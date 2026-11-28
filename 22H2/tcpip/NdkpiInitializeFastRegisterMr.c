/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1C01AC020
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00A4A08 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp_EtwWriteTransfer @ 0x1C01A9DBC (McTemplateK0pqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // r15d
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  unsigned int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  v7 = a3;
  v9 = (_QWORD *)FsbAllocate(qword_1C01FF1D8);
  v11 = (__int64)v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqqp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_INITIALIZE_FAST_REGISTER_MR,
      &v15,
      a1,
      a2,
      v7,
      a5);
  }
  LOBYTE(v10) = v7;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          v10,
          NdkpiRequestCompletion,
          v11);
  v14 = v13;
  if ( v13 != 259 )
    ndkpiRequestCompletionCore(v11, v13, 1u);
  return v14;
}
