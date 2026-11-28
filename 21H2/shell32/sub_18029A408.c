/*
 * XREFs of sub_18029A408 @ 0x18029A408
 * Callers:
 *     sub_180299F20 @ 0x180299F20 (sub_180299F20.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHELL32_782 @ 0x18028F2D0 (SHELL32_782.c)
 *     sub_180299BDC @ 0x180299BDC (sub_180299BDC.c)
 *     sub_18029A000 @ 0x18029A000 (sub_18029A000.c)
 */

__int64 __fastcall sub_18029A408(__int64 a1, HWND a2, __int16 a3, __int16 a4)
{
  __int64 v6; // rcx
  WCHAR pszPath[264]; // [rsp+40h] [rbp-448h] BYREF
  _WORD v9[264]; // [rsp+250h] [rbp-238h] BYREF

  switch ( a4 )
  {
    case 14176:
      if ( a3 == 1 )
      {
        *(_DWORD *)(a1 + 48) = 1;
        sub_18029A000(a1, a2);
      }
      break;
    case 14177:
      *(_DWORD *)(a1 + 44) = 1;
      break;
    case 14179:
      sub_18029A000(a1, a2);
      *(_DWORD *)(a1 + 40) = 0;
      break;
    case 14182:
      memset(v9, 0, 0x208uLL);
      memset(pszPath, 0, 0x208uLL);
      if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a1 + 24), pszPath, 0x104u, 2)
        && (int)SHELL32_782((__int64)a2, v9, 0x104u, (__int64)pszPath, 0x232EuLL, 0x232FuLL, 0x2337uLL, 1) >= 0 )
      {
        if ( (int)sub_180092E30((_WORD *)(a1 + 64), 260LL, (__int64)v9) < 0 )
        {
          *(_WORD *)(a1 + 64) = 0;
        }
        else
        {
          sub_18029A000(v6, a2);
          *(_DWORD *)(a1 + 40) = 1;
        }
      }
      break;
    case 14183:
      sub_180299BDC(a1, (__int64)a2);
      break;
  }
  return 0LL;
}
