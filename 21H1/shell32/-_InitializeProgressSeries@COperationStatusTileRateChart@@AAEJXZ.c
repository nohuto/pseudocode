/*
 * XREFs of ?_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26B02
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z @ 0x69B252B3 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AAEJPAXHHKPAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AAEJPAXHHPAE@Z @ 0x69B25842 (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AAEJPAXHHPAE@Z.c)
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AAEJGUtagVARIANT@@U_CV_STYLE@@PAK@Z @ 0x69B267D2 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AAEJGUtagVARIANT@@U_CV_STYLE@@PAK@Z.c)
 */

HRESULT __thiscall COperationStatusTileRateChart::_InitializeProgressSeries(COperationStatusTileRateChart *this)
{
  COperationStatusTileRateChart *v2; // ecx
  HRESULT result; // eax
  void *v4; // ecx
  _BYTE v5[108]; // [esp-68h] [ebp-100h] BYREF
  _DWORD v6[26]; // [esp+10h] [ebp-88h] BYREF
  __int64 v7; // [esp+78h] [ebp-20h]
  LONGLONG v8; // [esp+80h] [ebp-18h]
  unsigned __int8 v9; // [esp+8Fh] [ebp-9h] BYREF
  COLORREF pColor; // [esp+90h] [ebp-8h] BYREF

  v7 = 0LL;
  *(_DWORD *)&v5[100] = 104;
  v8 = 0LL;
  memset(v6, 0, *(size_t *)&v5[100]);
  v6[0] = 3;
  result = COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
             v2,
             *((HTHEME *)this + 355),
             33,
             *((_DWORD *)this + 499),
             *((_DWORD *)this + 41),
             &pColor);
  if ( result >= 0 )
  {
    v6[22] = pColor;
    result = GetThemeColor(*((HTHEME *)this + 355), 34, *((_DWORD *)this + 499), 3802, &pColor);
    if ( result >= 0 )
    {
      v6[25] = pColor;
      result = COperationStatusTileRateChart::_GetTransparencyValueFromTheme(
                 v4,
                 *((HTHEME *)this + 355),
                 34,
                 *((_DWORD *)this + 499),
                 &v9);
      if ( result >= 0 )
      {
        v6[24] = v9;
        qmemcpy(v5, v6, 0x68u);
        return COperationStatusTileRateChart::_InitializeDataSeriesCore(
                 (int)this,
                 5u,
                 (_DWORD *)this + 38,
                 v7,
                 v8,
                 *(int *)v5,
                 *(int *)&v5[4],
                 *(int *)&v5[8],
                 *(int *)&v5[12],
                 *(int *)&v5[16],
                 *(int *)&v5[20],
                 *(int *)&v5[24],
                 *(int *)&v5[28],
                 *(int *)&v5[32],
                 *(int *)&v5[36],
                 *(int *)&v5[40],
                 *(int *)&v5[44],
                 *(int *)&v5[48],
                 *(int *)&v5[52],
                 *(int *)&v5[56],
                 *(int *)&v5[60],
                 *(int *)&v5[64],
                 *(int *)&v5[68],
                 *(int *)&v5[72],
                 *(int *)&v5[76],
                 *(int *)&v5[80],
                 *(int *)&v5[84],
                 *(int *)&v5[88],
                 *(int *)&v5[92],
                 *(int *)&v5[96],
                 *(int *)&v5[100]);
      }
    }
  }
  return result;
}
