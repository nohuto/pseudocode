/*
 * XREFs of ?_SetSeriesColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A752
 * Callers:
 *     ?_ShowSeries@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2AFF1 (-_ShowSeries@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z @ 0x69B252B3 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AAEJPAXHHPAE@Z @ 0x69B25842 (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AAEJPAXHHPAE@Z.c)
 */

void __thiscall COperationStatusTileRateChart::_SetSeriesColors(
        COperationStatusTileRateChart *this,
        int iStateId,
        unsigned int a3)
{
  COperationStatusTileRateChart *v4; // ecx
  void *v5; // ecx
  void *v6; // ecx
  __int128 v7; // [esp-8h] [ebp-90h]
  unsigned __int8 v8; // [esp+13h] [ebp-75h] BYREF
  COLORREF pColor; // [esp+14h] [ebp-74h] BYREF
  _DWORD v10[22]; // [esp+18h] [ebp-70h] BYREF
  COLORREF v11; // [esp+70h] [ebp-18h]
  int v12; // [esp+78h] [ebp-10h]
  COLORREF v13; // [esp+7Ch] [ebp-Ch]

  if ( !*((_BYTE *)this + 1966) )
  {
    DWORD1(v7) = 100;
    memset(&v10[1], 0, *(size_t *)((char *)&v7 + 4));
    v10[0] = 3;
    if ( COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
           v4,
           *((HTHEME *)this + 355),
           31,
           iStateId,
           a3,
           &pColor) >= 0 )
    {
      v11 = pColor;
      if ( GetThemeColor(*((HTHEME *)this + 355), 32, iStateId, 3802, &pColor) >= 0 )
      {
        v13 = pColor;
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(
               v5,
               *((HTHEME *)this + 355),
               32,
               iStateId,
               &v8) >= 0 )
        {
          v12 = v8;
          DWORD1(v7) = v10;
          LODWORD(v7) = *((_DWORD *)this + 39);
          SendMessageW(*((HWND *)this + 3), 0x405u, v7, *((LPARAM *)&v7 + 1));
        }
      }
    }
    if ( COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
           (COperationStatusTileRateChart *)v5,
           *((HTHEME *)this + 355),
           33,
           iStateId,
           a3,
           &pColor) >= 0 )
    {
      v11 = pColor;
      if ( GetThemeColor(*((HTHEME *)this + 355), 34, iStateId, 3802, &pColor) >= 0 )
      {
        v13 = pColor;
        if ( COperationStatusTileRateChart::_GetTransparencyValueFromTheme(
               v6,
               *((HTHEME *)this + 355),
               34,
               iStateId,
               &v8) >= 0 )
        {
          v12 = v8;
          DWORD1(v7) = v10;
          LODWORD(v7) = *((_DWORD *)this + 38);
          SendMessageW(*((HWND *)this + 3), 0x405u, v7, *((LPARAM *)&v7 + 1));
        }
      }
    }
  }
}
