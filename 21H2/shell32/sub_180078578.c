/*
 * XREFs of sub_180078578 @ 0x180078578
 * Callers:
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_1800ADBF0 @ 0x1800ADBF0 (sub_1800ADBF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180078578(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  void *v4; // rcx
  _DWORD *v5; // rcx
  void *v6; // rbx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  v3 = sub_1800ADBF0(a2, a3, &pv);
  v4 = retaddr;
  if ( v3 < 0 )
    sub_180121B74(retaddr, 196LL, "Shell\\shell32\\DesktopIconLayoutTelemetry.h", (unsigned int)v3);
  v5 = *(_DWORD **)(sub_180078634(v4, sub_180205510) + 8);
  v6 = pv;
  if ( *v5 > 5u )
    sub_180082A40((int)v5, (int)&dword_180647DBA, (__int64)&pv);
  if ( v6 )
    CoTaskMemFree(v6);
}
