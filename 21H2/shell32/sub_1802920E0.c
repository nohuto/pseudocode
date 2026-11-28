/*
 * XREFs of sub_1802920E0 @ 0x1802920E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180294640 @ 0x180294640 (sub_180294640.c)
 *     sub_180294BBC @ 0x180294BBC (sub_180294BBC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802920E0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = a1 - 16;
  v8 = sub_180294640(a1 - 16, 1LL, a2);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    sub_180018090(&v10);
    v8 = sub_180294BBC(v7, a2, &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD *))(*(_QWORD *)v10 + 72LL))(
             v10,
             &unk_1806560B0,
             a3,
             a4);
    sub_180018090(&v10);
  }
  return (unsigned int)v8;
}
