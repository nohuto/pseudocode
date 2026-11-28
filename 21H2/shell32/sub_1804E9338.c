/*
 * XREFs of sub_1804E9338 @ 0x1804E9338
 * Callers:
 *     sub_1804E5B64 @ 0x1804E5B64 (sub_1804E5B64.c)
 * Callees:
 *     sub_1800428C0 @ 0x1800428C0 (sub_1800428C0.c)
 *     sub_18005B580 @ 0x18005B580 (sub_18005B580.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1804E72BC @ 0x1804E72BC (sub_1804E72BC.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1804E9338(__int64 a1)
{
  char v1; // di
  void *v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v1 = 1;
  sub_1800428C0((HANDLE *)(a1 + 160), &v3);
  if ( !v3 )
    sub_180121B74((int)retaddr, 1802, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147023436);
  v4 = 0LL;
  if ( v3 && (int)sub_1804E72BC(&v4) >= 0 && v4 == 0x6000000000008LL )
    v1 = 0;
  if ( v3 )
    sub_18005B580(v3);
  return v1;
}
