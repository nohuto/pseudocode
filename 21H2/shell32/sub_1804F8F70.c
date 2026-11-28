/*
 * XREFs of sub_1804F8F70 @ 0x1804F8F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1801352F4 @ 0x1801352F4 (sub_1801352F4.c)
 *     sub_180143B98 @ 0x180143B98 (sub_180143B98.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804F6030 @ 0x1804F6030 (sub_1804F6030.c)
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 *     sub_1804F91A8 @ 0x1804F91A8 (sub_1804F91A8.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_1804F8F70(__int64 a1)
{
  char *v1; // rbx
  _QWORD *v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  char *v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  char *v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v1 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v2 = (_QWORD *)(a1 + 32);
  sub_180055200((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v3 = sub_1804F6030((__int64)v2, 0LL, &v11);
  if ( v3 >= 0 )
  {
    sub_180055200((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    v3 = sub_1804F6500(v2, (__int64)v11, &v8);
    v1 = v8;
  }
  v4 = 0LL;
  v7 = 0LL;
  if ( v3 >= 0 )
  {
    sub_180018090(&v7);
    v3 = sub_1804F6270((__int64)v2, (__int64)&v7);
    v4 = v7;
  }
  v6 = 0;
  if ( v3 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v6) >= 0 && !v6 )
    sub_1804F91A8(v1);
  if ( sub_1801352F4(dword_180703B78) )
  {
    v5 = sub_180143B98((__int64)v1, 0);
    if ( v5 < 0 )
      sub_180121B74((int)retaddr, 2877, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v5);
  }
  sub_180018090(&v7);
  sub_180055200((__int64)&v8);
  sub_180055200((__int64)&v11);
}
