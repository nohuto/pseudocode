/*
 * XREFs of sub_18049962C @ 0x18049962C
 * Callers:
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180493E04 @ 0x180493E04 (sub_180493E04.c)
 *     sub_1804947CC @ 0x1804947CC (sub_1804947CC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18049962C(__int64 a1, WCHAR *a2, char a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-18h] BYREF

  pv = 0LL;
  sub_1800AF488(&pv, 0LL);
  sub_1804947CC(a2, &pv);
  v7 = (_DWORD *)sub_18003D778(v6, (void (*)(void))sub_18027BDA0)[1];
  v8 = pv;
  if ( *v7 > 5u && sub_180088F14((__int64)v7, 0x400000000000LL) )
  {
    pv = (LPVOID)0x2000000;
    LOBYTE(v11) = a3;
    v12 = (__int64)v8;
    sub_180493E04(
      v9,
      (unsigned __int8 *)dword_180644429,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      (const WCHAR **)&v12,
      (__int64)&v11,
      (__int64)&pv);
  }
  if ( v8 )
    CoTaskMemFree(v8);
}
