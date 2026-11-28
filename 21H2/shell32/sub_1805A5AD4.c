/*
 * XREFs of sub_1805A5AD4 @ 0x1805A5AD4
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 * Callees:
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A576C @ 0x1805A576C (sub_1805A576C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1805A5AD4(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  const WCHAR *v8; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  pv = 0LL;
  v3 = sub_1800AD400(a2, (__int64)&pv);
  v4 = retaddr;
  if ( v3 < 0 )
    sub_180121B74(retaddr, 173, (int)"Shell\\shell32\\DesktopIconLayoutTelemetry.h", v3);
  v5 = (_DWORD *)sub_180078634(v4, (void (*)(void))sub_180205510)[1];
  if ( *v5 > 5u && sub_180088F14((__int64)v5, 0x400000000000LL) )
  {
    v8 = &pszStart;
    if ( pv )
      v8 = (const WCHAR *)pv;
    v9 = (__int64)v8;
    v10 = 0x1000000LL;
    sub_1805A576C(
      v6,
      (unsigned __int8 *)dword_180648158,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v10,
      (const WCHAR **)&v9);
  }
  if ( pv )
    CoTaskMemFree(pv);
}
