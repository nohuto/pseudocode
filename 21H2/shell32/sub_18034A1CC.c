/*
 * XREFs of sub_18034A1CC @ 0x18034A1CC
 * Callers:
 *     sub_180348A90 @ 0x180348A90 (sub_180348A90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180348CB0 @ 0x180348CB0 (sub_180348CB0.c)
 *     sub_180348DE4 @ 0x180348DE4 (sub_180348DE4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18034A1CC(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rbx
  void *v10; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  v15 = 0LL;
  pv = 0LL;
  sub_180018090((__int64 *)&v15);
  v8 = sub_180348CB0(a1 + 8, a3, &v15, (LPWSTR *)&pv);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    sub_18001757C(&v13);
    v8 = sub_180348DE4(a2, a3, &v13);
    if ( v8 >= 0 )
    {
      v9 = v13;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, LPVOID, _QWORD))(*(_QWORD *)v13 + 128LL))(
             v13,
             *(_QWORD *)(a1 + 32),
             v15,
             pv,
             0LL);
      if ( v8 >= 0 )
      {
        v12 = -1;
        if ( a4 )
          (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 24LL))(v9, a4, &v12);
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
      }
    }
    sub_18001757C(&v13);
  }
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  sub_180018090((__int64 *)&v15);
  return (unsigned int)v8;
}
