/*
 * XREFs of ?_UpdateWaterlineState@COperationStatusTileRateChart@@AAENN@Z @ 0x69B2CC02
 * Callers:
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z @ 0x69B2B784 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AAEXPA_N0@Z.c)
 * Callees:
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B22C6C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AAEJXZ @ 0x69B25922 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z @ 0x69B259C4 (-_GetWaterlineRate@COperationStatusTileRateChart@@AAENN@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z @ 0x69B2CAB4 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AAEJN@Z.c)
 *     s_ShouldUpdate @ 0x69B2D577 (s_ShouldUpdate.c)
 */

double __thiscall COperationStatusTileRateChart::_UpdateWaterlineState(COperationStatusTileRateChart *this, double a2)
{
  char *v3; // edi
  __int16 v4; // ax
  bool CanFitWaterlineCaption; // cl
  double result; // st7
  double WaterlineRate; // [esp+10h] [ebp-8h]

  v3 = (char *)this + 1440;
  WaterlineRate = COperationStatusTileRateChart::_GetWaterlineRate(this, a2);
  if ( (unsigned __int8)s_ShouldUpdate(*((_DWORD *)this + 34), *((_DWORD *)this + 35), (char *)this + 136) )
  {
    if ( COperationStatusTileRateChart::_UpdateWaterlineCaptionMessage((WCHAR *)this, WaterlineRate) < 0 )
    {
      *(_WORD *)v3 = 0;
      CanFitWaterlineCaption = 0;
      *((double *)this + 179) = 0.0;
      *((_DWORD *)this + 490) = 0;
      *((_DWORD *)this + 32) = 0;
    }
    else
    {
      *((double *)this + 179) = WaterlineRate;
      do
      {
        v4 = *(_WORD *)v3;
        v3 += 2;
      }
      while ( v4 );
      *((_DWORD *)this + 490) = (v3 - ((char *)this + 1442)) >> 1;
      *((_DWORD *)this + 32) = COperationStatusTileRateChart::_GetWaterlineCaptionHeight(this);
      CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
    }
    *((_BYTE *)this + 40) = CanFitWaterlineCaption;
  }
  else if ( *(_WORD *)v3 )
  {
    result = WaterlineRate;
    *((double *)this + 179) = WaterlineRate;
    return result;
  }
  return WaterlineRate;
}
