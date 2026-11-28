/*
 * XREFs of sub_1805A5A00 @ 0x1805A5A00
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_1800ADBF0 @ 0x1800ADBF0 (sub_1800ADBF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A5A00(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r9
  void *v8; // rbx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  v4 = sub_1800ADBF0(a2, a3, (__int64)&pv);
  v5 = retaddr;
  if ( v4 < 0 )
    sub_180121B74(retaddr, 189, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v4);
  v6 = (_DWORD *)sub_180078634(v5, (void (*)(void))sub_180205510)[1];
  v8 = pv;
  if ( *v6 > 5u )
    sub_180082A40((int)v6, (int)&dword_180647DEC, *(_QWORD *)(a1 + 48) + 8, v7, (const WCHAR **)&pv);
  if ( v8 )
    CoTaskMemFree(v8);
}
