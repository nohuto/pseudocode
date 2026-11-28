/*
 * XREFs of ?SetDistanceThresholds@CCrossSlideGestureProvider@@QAEXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x102B63C8
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AAEJXZ @ 0x102B5991 (-_InitializeRearrange@CAppListTileElement@@AAEJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __thiscall CCrossSlideGestureProvider::SetDistanceThresholds(_DWORD *this, int a2, int a3, int a4, int a5, int a6)
{
  int ScaleFactorForPart; // eax
  int v8; // edi
  int v9; // eax
  int result; // eax
  bool v11; // zf

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((int)this);
  v8 = ScaleFactorForPart;
  if ( ScaleFactorForPart <= 100 )
    ScaleFactorForPart = 100;
  this[57] = MulDiv(8, ScaleFactorForPart, 100);
  v9 = v8;
  if ( v8 <= 100 )
    v9 = 100;
  this[58] = MulDiv(9, v9, 100);
  this[59] = MulDiv(10, v8, 100);
  result = MulDiv(11, v8, 100);
  v11 = this[7] == 0;
  this[60] = result;
  if ( !v11 )
  {
    StopInteractionContext(this[7]);
    result = DestroyInteractionContext(this[7]);
    this[7] = 0;
  }
  if ( this[21] )
  {
    StopInteractionContext(this[21]);
    result = DestroyInteractionContext(this[21]);
    this[21] = 0;
  }
  return result;
}
