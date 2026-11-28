/*
 * XREFs of sub_180207B74 @ 0x180207B74
 * Callers:
 *     sub_1802055E8 @ 0x1802055E8 (sub_1802055E8.c)
 *     sub_180456738 @ 0x180456738 (sub_180456738.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18007DF00 @ 0x18007DF00 (sub_18007DF00.c)
 *     sub_18007DF24 @ 0x18007DF24 (sub_18007DF24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802073C0 @ 0x1802073C0 (sub_1802073C0.c)
 *     sub_18020E100 @ 0x18020E100 (sub_18020E100.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180207B74(__int64 a1, int a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  void (__fastcall *v8)(__int64, _QWORD, __int64 *); // rbx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF

  v14 = 0LL;
  v13 = 0;
  if ( a4 && (int)sub_18020E100(a4, &v13) >= 0 && v13 )
  {
    v8 = *(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a4 + 64LL);
    sub_180018090(&v14);
    v8(a4, 0LL, &v14);
  }
  v9 = v14;
  if ( (unsigned __int8)sub_18007DF00(a1) )
  {
    sub_18007DF24(v10, (void (*)(void))sub_180110F60);
    sub_1802073C0(v11, a2, a3, v9, a5);
  }
  return sub_180018090(&v14);
}
