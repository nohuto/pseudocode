/*
 * XREFs of sub_180417AB0 @ 0x180417AB0
 * Callers:
 *     sub_180416CC0 @ 0x180416CC0 (sub_180416CC0.c)
 *     sub_180418020 @ 0x180418020 (sub_180418020.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180417AB0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  v7 = *(_QWORD *)(a1 + 120);
  if ( v7 )
  {
    v10 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL);
    sub_180018090((__int64 *)&v10);
    v6 = v8(v7, a2, &v10);
    if ( v6 >= 0 )
      v6 = (**v10)(v10, &stru_18061F1E8, a4);
    sub_180018090((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
