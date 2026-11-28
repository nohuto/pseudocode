/*
 * XREFs of sub_1805A6864 @ 0x1805A6864
 * Callers:
 *     sub_1805A66BC @ 0x1805A66BC (sub_1805A66BC.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A6864(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // r9
  const WCHAR *v6; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v2 = sub_1800AD400(a2, (__int64)&pv);
  v3 = retaddr;
  if ( v2 < 0 )
    sub_180121B74(retaddr, 248, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v2);
  v4 = (_DWORD *)sub_180078634(v3, (void (*)(void))sub_180205510)[1];
  if ( *v4 > 5u )
  {
    v6 = &pszStart;
    if ( pv )
      v6 = (const WCHAR *)pv;
    v7 = (__int64)v6;
    sub_180082A40((int)v4, (int)&dword_18064828F, 0, v5, (const WCHAR **)&v7);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
