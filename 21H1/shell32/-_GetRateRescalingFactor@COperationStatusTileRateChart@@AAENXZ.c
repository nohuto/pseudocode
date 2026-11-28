/*
 * XREFs of ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AAENXZ @ 0x69B2563D
 * Callers:
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z.c)
 *     ?_UpdateRescalingState@COperationStatusTileRateChart@@AAEXPA_N@Z @ 0x69B2BE02 (-_UpdateRescalingState@COperationStatusTileRateChart@@AAEXPA_N@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2579C (-_GetSystemFontHeight@COperationStatusTileRateChart@@AAEJXZ.c)
 */

double __thiscall COperationStatusTileRateChart::_GetRateRescalingFactor(DirectUI::Element **this)
{
  int v2; // esi
  int SystemFontHeight; // eax
  int *v5; // [esp+0h] [ebp-24h]
  int *v6; // [esp+0h] [ebp-24h]
  int *v7; // [esp+4h] [ebp-20h]
  int *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+Ch] [ebp-18h]
  int v10; // [esp+14h] [ebp-10h]
  HWND__ v11; // [esp+18h] [ebp-Ch] BYREF
  HWND__ v12; // [esp+1Ch] [ebp-8h] BYREF

  v9 = DirectUI::Element::GetHeight(this[1]) - 9;
  v12.unused = 3;
  SHLogicalToPhysicalDPI(0, &v12, v5, v7);
  v11.unused = 2;
  SHLogicalToPhysicalDPI(0, &v11, v6, v8);
  v2 = v12.unused + v11.unused;
  v10 = v12.unused + v11.unused;
  if ( *((_BYTE *)this + 40) )
  {
    SystemFontHeight = (int)this[32];
    if ( SystemFontHeight <= 0 )
      SystemFontHeight = COperationStatusTileRateChart::_GetSystemFontHeight((COperationStatusTileRateChart *)this);
    v10 = SystemFontHeight + v2;
  }
  return (double)v10 / (double)v9;
}
