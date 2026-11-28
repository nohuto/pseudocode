/*
 * XREFs of sub_18043F868 @ 0x18043F868
 * Callers:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18043F868(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(a1 + 568);
  if ( v3 )
  {
    v5 = 0LL;
    v4 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL);
    sub_180018090(&v5);
    if ( v4(v3, &v5) >= 0
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v5, 0x10000000LL, &v6) >= 0
      && !v6 )
    {
      WinSqmIncrementDWORD(0LL, 8284LL, 1LL);
    }
    sub_180018090(&v5);
  }
}
