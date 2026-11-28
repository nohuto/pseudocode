/*
 * XREFs of ?_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z @ 0x69B25D71
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 *     ?_RescaleIfNeeded@COperationStatusTileRateChart@@AAEXW4StartRescalingStates@1@PA_N@Z @ 0x69B29692 (-_RescaleIfNeeded@COperationStatusTileRateChart@@AAEXW4StartRescalingStates@1@PA_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z @ 0x69B22B79 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AAEXNNPAN@Z.c)
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AAEXNN@Z @ 0x69B2A8AA (-_SetSmoothersScale@COperationStatusTileRateChart@@AAEXNN@Z.c)
 */

LRESULT __userpurge COperationStatusTileRateChart::_IncreaseScale@<edx:eax>(
        int a1@<ecx>,
        int a2@<esi>,
        int a3,
        double a4)
{
  double v5; // st7
  double v6; // st6
  double v7; // st7
  _BYTE v9[20]; // [esp-4h] [ebp-38h]
  HWND v10; // [esp+0h] [ebp-34h]
  WPARAM v11; // [esp+8h] [ebp-2Ch]
  LPARAM v12; // [esp+10h] [ebp-24h]
  double v13; // [esp+18h] [ebp-1Ch] BYREF
  double v14; // [esp+20h] [ebp-14h] BYREF

  LODWORD(v12) = a2;
  v14 = a4;
  COperationStatusTileRateChart::_SetSmoothersScale((COperationStatusTileRateChart *)a1, a4, *(double *)(a1 + 24));
  if ( a3 == 1 )
  {
    *(double *)&v9[12] = *(double *)(a1 + 32);
    *(double *)&v9[4] = a4;
    *(_DWORD *)v9 = &v14;
    COperationStatusTileRateChart::_CalculateSmoothedScale(
      (COperationStatusTileRateChart *)a1,
      *(double *)v9,
      *(double *)&v9[8],
      *(double **)&v9[16]);
    v5 = v14;
  }
  else
  {
    v5 = a4;
  }
  HIDWORD(v11) = &v13;
  v6 = v5;
  v7 = *(double *)(a1 + 24);
  LODWORD(v11) = 2;
  *(double *)(a1 + 32) = v6;
  v10 = *(HWND *)(a1 + 12);
  v14 = v6;
  v13 = v7;
  return SendMessageW(v10, 0x403u, v11, v12);
}
