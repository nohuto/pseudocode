/*
 * XREFs of ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AAEHH@Z @ 0x101CCE37
 * Callers:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

int __thiscall CAutoPlayHandlerChooser::_CalculateScrollViewerHeight(CAutoPlayHandlerChooser *this, int a2)
{
  int v3; // esi
  char v4; // bl
  float v6; // [esp+Ch] [ebp-8h]
  float ScaleFactorForDevice; // [esp+10h] [ebp-4h]
  int v8; // [esp+10h] [ebp-4h]
  float v9; // [esp+10h] [ebp-4h]

  v3 = (*(int (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 96))(this);
  v4 = 0;
  ScaleFactorForDevice = (float)(int)GetScaleFactorForDevice(1);
  v6 = ScaleFactorForDevice / 100.0;
  if ( v3 > 5 )
  {
    v3 = 4;
    v4 = 1;
  }
  v8 = 60 * v3 + (v4 != 0 ? 40 : 30);
  if ( *((_DWORD *)this + 56) )
    v8 = 60 * v3 + (v4 != 0 ? 40 : 30) + 80;
  v9 = (float)v8;
  return (int)(v9 * v6);
}
