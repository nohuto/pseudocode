/*
 * XREFs of ?_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A22B
 * Callers:
 *     ?_SetStyle@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2A9D7 (-_SetStyle@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z @ 0x69B252B3 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_SetFrameColor(
        COperationStatusTileRateChart *this,
        int iStateId,
        unsigned int a3)
{
  COperationStatusTileRateChart *v4; // ecx
  HWND v5; // [esp-10h] [ebp-90h]
  __int128 v6; // [esp-8h] [ebp-88h]
  unsigned int v7; // [esp+Ch] [ebp-74h] BYREF
  _DWORD v8[27]; // [esp+10h] [ebp-70h] BYREF

  DWORD1(v6) = 104;
  memset(v8, 0, *(size_t *)((char *)&v6 + 4));
  v8[0] = 3;
  if ( COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
         v4,
         *((HTHEME *)this + 355),
         29,
         iStateId,
         a3,
         &v7) >= 0 )
  {
    v8[22] = v7;
    DWORD1(v6) = v8;
    LODWORD(v6) = 3;
    v5 = (HWND)*((_DWORD *)this + 3);
    v8[25] = a3;
    SendMessageW(v5, 0x407u, v6, *((LPARAM *)&v6 + 1));
  }
}
