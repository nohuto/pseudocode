/*
 * XREFs of sub_180276240 @ 0x180276240
 * Callers:
 *     sub_180274CA8 @ 0x180274CA8 (sub_180274CA8.c)
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 *     sub_18027550C @ 0x18027550C (sub_18027550C.c)
 *     sub_180276504 @ 0x180276504 (sub_180276504.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180273B2C @ 0x180273B2C (sub_180273B2C.c)
 */

__int64 __fastcall sub_180276240(__int64 a1, _DWORD *a2)
{
  HRESULT ThemePartSize; // edx
  HDC v5; // rdx
  void *v6; // rcx
  bool v7; // zf
  LONG cy; // ecx
  bool v9; // cc
  int v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+44h] [rbp-3Ch]
  int piVal; // [rsp+48h] [rbp-38h] BYREF
  SIZE v14; // [rsp+50h] [rbp-30h] BYREF
  RECT pBoundingRect; // [rsp+58h] [rbp-28h] BYREF
  tagRECT pContentRect; // [rsp+68h] [rbp-18h] BYREF

  ThemePartSize = GetThemePartSize(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 1, 0, 0LL, TS_DRAW, &v14);
  if ( ThemePartSize >= 0 )
  {
    v5 = *(HDC *)(a1 + 120);
    v6 = *(void **)(a1 + 176);
    pBoundingRect.left = 0;
    pBoundingRect.top = 0;
    *(SIZE *)&pBoundingRect.right = v14;
    ThemePartSize = GetThemeBackgroundContentRect(v6, v5, 1, 0, &pBoundingRect, &pContentRect);
    if ( ThemePartSize >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 184) == 0;
      v11 = 16;
      v12 = 17;
      if ( v7 )
      {
        v11 = 12;
        v12 = 13;
      }
      sub_180273B2C(*(_QWORD *)(a1 + 40), &v11);
      *a2 = v11 + *(_DWORD *)(a1 + 80);
      a2[1] = v12 + *(_DWORD *)(a1 + 84);
      ThemePartSize = GetThemeMetric(*(HTHEME *)(a1 + 176), 0LL, 0, 0, 2417, &piVal);
      if ( ThemePartSize >= 0 )
      {
        cy = v14.cy;
        v9 = piVal <= v14.cy;
        a2[2] = pContentRect.right + *a2 - pContentRect.left;
        if ( !v9 )
          cy = piVal;
        a2[3] = a2[1] + cy;
      }
    }
  }
  return (unsigned int)ThemePartSize;
}
