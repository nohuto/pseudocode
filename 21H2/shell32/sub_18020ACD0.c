/*
 * XREFs of sub_18020ACD0 @ 0x18020ACD0
 * Callers:
 *     sub_18012D960 @ 0x18012D960 (sub_18012D960.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180287430 @ 0x180287430 (sub_180287430.c)
 *     sub_1802875A4 @ 0x1802875A4 (sub_1802875A4.c)
 *     sub_180287950 @ 0x180287950 (sub_180287950.c)
 *     sub_1804E2390 @ 0x1804E2390 (sub_1804E2390.c)
 *     sub_1804E24E0 @ 0x1804E24E0 (sub_1804E24E0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020ACD0(IUnknown *punk, int a2, int a3, __int64 a4)
{
  void (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  char v9[4]; // [rsp+30h] [rbp-48h]
  char v10[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  v11 = 0LL;
  *(_DWORD *)v10 = 0;
  if ( a4 && (int)sub_18020E100(a4, v10) >= 0 && *(_DWORD *)v10 )
  {
    v7 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a4 + 64LL);
    sub_180018090(&v11);
    v7(a4, 0LL, &v11);
  }
  *(_DWORD *)v9 = *(_DWORD *)v10;
  sub_18007BE88(a2, 0, a3, 2, v11, punk, *(_DWORD *)v9);
  return sub_180018090(&v11);
}
