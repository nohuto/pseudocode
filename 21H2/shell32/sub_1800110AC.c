/*
 * XREFs of sub_1800110AC @ 0x1800110AC
 * Callers:
 *     sub_180011078 @ 0x180011078 (sub_180011078.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1800110AC(__int64 a1, __int64 a2)
{
  int v2; // eax
  void *v3; // rcx
  _DWORD *v4; // rcx
  const WCHAR *v5; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v2 = sub_1800AD400(a2, &pv);
  v3 = retaddr;
  if ( v2 < 0 )
    sub_180121B74(retaddr, 239LL, "Shell\\shell32\\DesktopIconLayoutTelemetry.h", (unsigned int)v2);
  v4 = *(_DWORD **)(sub_180078634(v3, sub_180205510) + 8);
  if ( *v4 > 5u )
  {
    v5 = &pszStart;
    if ( pv )
      v5 = (const WCHAR *)pv;
    v6 = (__int64)v5;
    sub_180082A40((int)v4, (int)&dword_18064825E, (__int64)&v6);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
