/*
 * XREFs of sub_1804161C8 @ 0x1804161C8
 * Callers:
 *     sub_1804162D0 @ 0x1804162D0 (sub_1804162D0.c)
 *     sub_1805395A0 @ 0x1805395A0 (sub_1805395A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A6A60 @ 0x1802A6A60 (sub_1802A6A60.c)
 *     sub_1804160E8 @ 0x1804160E8 (sub_1804160E8.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall sub_1804161C8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), const WCHAR *a2)
{
  bool v3; // bl
  bool v4; // zf
  __int128 v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]

  v3 = 0;
  lpString1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v8 = 0LL;
  if ( (int)sub_180081C9C(&v8, a1, 8u) >= 0 )
  {
    sub_180055200((__int64)&lpString1);
    v10 = -1LL;
    v11 = -1LL;
    v6 = xmmword_180677A00;
    v7 = 108;
    if ( (int)sub_180081788(&v8, &v6, (LARGE_INTEGER *)&lpString1) >= 0 )
    {
      if ( a2 )
        v4 = sub_1802A6A60(&lpString1, a2, -1) == 2;
      else
        v4 = sub_1804160E8(lpString1) == 0;
      v3 = v4;
    }
  }
  sub_18001757C(&v8);
  sub_180055200((__int64)&lpString1);
  return v3;
}
