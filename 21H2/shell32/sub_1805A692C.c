/*
 * XREFs of sub_1805A692C @ 0x1805A692C
 * Callers:
 *     sub_1800B4118 @ 0x1800B4118 (sub_1800B4118.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1802A61AC @ 0x1802A61AC (sub_1802A61AC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A692C(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v3 = a2;
  pv = 0LL;
  v4 = sub_1800AD400(a3, (__int64)&pv);
  v5 = retaddr;
  if ( v4 < 0 )
    sub_180121B74(retaddr, 229, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v4);
  v6 = (_DWORD *)sub_180078634(v5, (void (*)(void))sub_180205510)[1];
  if ( *v6 > 5u )
  {
    v8 = &pszStart;
    if ( pv )
      v8 = (const WCHAR *)pv;
    v9 = (__int64)v8;
    v10 = (__int64)off_180602510[v3];
    sub_1802A61AC((__int64)v6, (unsigned __int8 *)dword_1806482F4, 0LL, v7, (const WCHAR **)&v10, (const WCHAR **)&v9);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
