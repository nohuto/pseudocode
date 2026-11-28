/*
 * XREFs of sub_1802763B0 @ 0x1802763B0
 * Callers:
 *     sub_18027416C @ 0x18027416C (sub_18027416C.c)
 *     sub_180274CA8 @ 0x180274CA8 (sub_180274CA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802763B0(__int64 a1, _OWORD *a2)
{
  HRESULT result; // eax
  __int128 v4; // [rsp+40h] [rbp-28h]
  SIZE psz; // [rsp+50h] [rbp-18h] BYREF

  psz.cx = 0;
  psz.cy = 0;
  result = GetThemePartSize(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), 7, 0, 0LL, TS_DRAW, &psz);
  if ( result >= 0 )
  {
    *(_QWORD *)&v4 = 0LL;
    *((SIZE *)&v4 + 1) = psz;
    *a2 = v4;
  }
  return result;
}
