/*
 * XREFs of ?_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A2A1
 * Callers:
 *     ?_SetStyle@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2A9D7 (-_SetStyle@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z @ 0x69B252B3 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_SetGridlineColor(
        COperationStatusTileRateChart *this,
        int iStateId,
        unsigned int a3)
{
  COperationStatusTileRateChart *v4; // ecx
  __int128 v5; // [esp-8h] [ebp-88h]
  WPARAM v6; // [esp-8h] [ebp-88h]
  LPARAM v7; // [esp+0h] [ebp-80h]
  unsigned int v8; // [esp+Ch] [ebp-74h] BYREF
  _DWORD v9[27]; // [esp+10h] [ebp-70h] BYREF

  DWORD1(v5) = 104;
  memset(v9, 0, *(size_t *)((char *)&v5 + 4));
  v9[0] = 1;
  if ( COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
         v4,
         *((HTHEME *)this + 355),
         30,
         iStateId,
         a3,
         &v8) >= 0 )
  {
    v9[22] = v8;
    DWORD1(v5) = v9;
    LODWORD(v5) = 65540;
    SendMessageW(*((HWND *)this + 3), 0x407u, v5, *((LPARAM *)&v5 + 1));
    HIDWORD(v6) = v9;
    LODWORD(v6) = 131076;
    SendMessageW(*((HWND *)this + 3), 0x407u, v6, v7);
  }
}
