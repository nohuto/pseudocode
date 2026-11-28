/*
 * XREFs of sub_180276504 @ 0x180276504
 * Callers:
 *     sub_180274CA8 @ 0x180274CA8 (sub_180274CA8.c)
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 *     sub_18027550C @ 0x18027550C (sub_18027550C.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180276240 @ 0x180276240 (sub_180276240.c)
 */

__int64 __fastcall sub_180276504(__int64 a1, _DWORD *a2)
{
  int ThemeTextExtent; // edx
  __int64 v5; // rcx
  int v6; // ecx
  int v8; // [rsp+50h] [rbp-48h] BYREF
  int v9[4]; // [rsp+58h] [rbp-40h] BYREF
  int piVal; // [rsp+68h] [rbp-30h] BYREF
  tagRECT v11; // [rsp+70h] [rbp-28h] BYREF

  ThemeTextExtent = GetThemeTextExtent(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 0, 0, L"Mq", -1, 0, 0LL, &v11);
  if ( ThemeTextExtent >= 0 )
  {
    ThemeTextExtent = sub_180276240(a1, v9);
    if ( ThemeTextExtent >= 0 )
    {
      *a2 = v9[2];
      a2[1] = v9[1];
      v5 = *(_QWORD *)(a1 + 40);
      v8 = 300;
      sub_180079C90(v5, &v8, 0LL);
      a2[2] = v8 + *a2;
      ThemeTextExtent = GetThemeMetric(*(HTHEME *)(a1 + 176), 0LL, 0, 0, 2417, &piVal);
      if ( ThemeTextExtent >= 0 )
      {
        v6 = v11.bottom - v11.top;
        if ( piVal > v11.bottom - v11.top )
          v6 = piVal;
        a2[3] = a2[1] + v6;
      }
    }
  }
  return (unsigned int)ThemeTextExtent;
}
