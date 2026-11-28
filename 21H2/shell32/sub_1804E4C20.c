/*
 * XREFs of sub_1804E4C20 @ 0x1804E4C20
 * Callers:
 *     sub_1804E4BB0 @ 0x1804E4BB0 (sub_1804E4BB0.c)
 * Callees:
 *     sub_180037504 @ 0x180037504 (sub_180037504.c)
 *     sub_180037580 @ 0x180037580 (sub_180037580.c)
 *     sub_1800C5604 @ 0x1800C5604 (sub_1800C5604.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804E4B40 @ 0x1804E4B40 (sub_1804E4B40.c)
 */

__int64 __fastcall sub_1804E4C20(_DWORD *a1)
{
  BOOL v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  a1[282] = sub_180037504(&v8);
  a1[275] = v8;
  v2 = sub_180037580(a1 + 11);
  a1[281] = v2;
  if ( !v2 )
    sub_1804E4B40(v4, v3, v5, v6, (_WORD *)a1 + 22, 0x104u);
  if ( !a1[282] )
  {
    sub_1800C5604(&v8, v3);
    a1[275] = v8;
  }
  return 1LL;
}
