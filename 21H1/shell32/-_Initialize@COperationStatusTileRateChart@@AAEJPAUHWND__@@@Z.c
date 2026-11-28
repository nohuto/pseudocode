/*
 * XREFs of ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@@PAPAV1@@Z @ 0x69B2D093 (-s_CreateInstance@COperationStatusTileRateChart@@SGJKPAVCChartView@@W4OPERATION_TYPE@@PAUHWND__@.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z @ 0x69B1D93F (-GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B22C6C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AAE_NPAUHWND__@@@Z @ 0x69B23822 (-_CreateOverlay@COperationStatusTileRateChart@@AAE_NPAUHWND__@@@Z.c)
 *     ?_CreateRefreshTimer@COperationStatusTileRateChart@@AAEJXZ @ 0x69B239F6 (-_CreateRefreshTimer@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z @ 0x69B25D71 (-_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26766 (-_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_InitializeColors@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2678A (-_InitializeColors@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AAEJGUtagVARIANT@@U_CV_STYLE@@PAK@Z @ 0x69B267D2 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AAEJGUtagVARIANT@@U_CV_STYLE@@PAK@Z.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26B02 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26C9C (-_InitializeRateSeries@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ @ 0x69B26D87 (-_InitializeSmoothers@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_SetDataAxis@COperationStatusTileRateChart@@AAEJXZ @ 0x69B29BF9 (-_SetDataAxis@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_SetStyle@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2A9D7 (-_SetStyle@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B5EA (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ.c)
 */

int __thiscall COperationStatusTileRateChart::_Initialize(COperationStatusTileRateChart *this, HWND hWnd)
{
  COperationStatusTileRateChart *v3; // ecx
  int RefreshTimer; // esi
  _BYTE v6[112]; // [esp-60h] [ebp-F8h] BYREF
  double unused; // [esp+18h] [ebp-80h]
  double v8; // [esp+20h] [ebp-78h]
  _DWORD v9[26]; // [esp+28h] [ebp-70h] BYREF
  HWND__ v10; // [esp+90h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 3) || !IsWindow(*((HWND *)this + 3)) )
    return -2147467259;
  RefreshTimer = COperationStatusTileRateChart::_InitializeAccessibilityHelper(this);
  if ( RefreshTimer < 0 )
    return RefreshTimer;
  RefreshTimer = COperationStatusTileRateChart::_CreateRefreshTimer(v3);
  if ( RefreshTimer < 0 )
    return RefreshTimer;
  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_InitializeColors(this);
  if ( !COperationStatusTileRateChart::_CreateOverlay(this, hWnd) )
    return -2147467259;
  RefreshTimer = 0;
  SendMessageW(*((HWND *)this + 3), 0x409u, 0x100000000uLL, *(LPARAM *)&v6[104]);
  COperationStatusTileRateChart::_SetStyle(this);
  if ( (COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5) & 0x80000000) == 0 )
  {
    RefreshTimer = COperationStatusTileRateChart::_InitializeSmoothers(this);
    if ( RefreshTimer >= 0 )
    {
      *((_BYTE *)this + 40) = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
      v10.unused = 100;
      SHLogicalToPhysicalDPI(0, &v10, *(int **)&v6[104], *(int **)&v6[108]);
      unused = (double)(unsigned int)v10.unused;
      COperationStatusTileRateChart::_IncreaseScale((int)this, RefreshTimer, 0, unused);
      RefreshTimer = COperationStatusTileRateChart::_SetDataAxis(this);
      if ( RefreshTimer >= 0 )
      {
        RefreshTimer = COperationStatusTileRateChart::_InitializeProgressSeries(this);
        if ( RefreshTimer >= 0 )
        {
          RefreshTimer = COperationStatusTileRateChart::_InitializeRateSeries(this);
          if ( RefreshTimer >= 0 )
          {
            *(_DWORD *)&v6[100] = 100;
            LOWORD(unused) = 5;
            v8 = 0.0;
            memset(&v9[1], 0, *(size_t *)&v6[100]);
            v9[0] = 4096;
            qmemcpy(v6, v9, 0x68u);
            return COperationStatusTileRateChart::_InitializeDataSeriesCore(
                     this,
                     5,
                     (char *)this + 160,
                     LODWORD(unused),
                     HIDWORD(unused),
                     COERCE_UNSIGNED_INT64(0.0),
                     HIDWORD(COERCE_UNSIGNED_INT64(0.0)),
                     *(_DWORD *)v6,
                     *(_DWORD *)&v6[4],
                     *(_DWORD *)&v6[8],
                     *(_DWORD *)&v6[12],
                     *(_DWORD *)&v6[16],
                     *(_DWORD *)&v6[20],
                     *(_DWORD *)&v6[24],
                     *(_DWORD *)&v6[28],
                     *(_DWORD *)&v6[32],
                     *(_DWORD *)&v6[36],
                     *(_DWORD *)&v6[40],
                     *(_DWORD *)&v6[44],
                     *(_DWORD *)&v6[48],
                     *(_DWORD *)&v6[52],
                     *(_DWORD *)&v6[56],
                     *(_DWORD *)&v6[60],
                     *(_DWORD *)&v6[64],
                     *(_DWORD *)&v6[68],
                     *(_DWORD *)&v6[72],
                     *(_DWORD *)&v6[76],
                     *(_DWORD *)&v6[80],
                     *(_DWORD *)&v6[84],
                     *(_DWORD *)&v6[88],
                     *(_DWORD *)&v6[92],
                     *(_DWORD *)&v6[96],
                     *(_DWORD *)&v6[100]);
          }
        }
      }
    }
  }
  return RefreshTimer;
}
