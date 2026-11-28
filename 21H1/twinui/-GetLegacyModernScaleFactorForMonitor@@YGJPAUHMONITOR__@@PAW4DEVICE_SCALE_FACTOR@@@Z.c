/*
 * XREFs of ?GetLegacyModernScaleFactorForMonitor@@YGJPAUHMONITOR__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x103F7D19
 * Callers:
 *     ?_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1037A896 (-_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x103F8023 (-GetLegacyModernScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

int __fastcall GetLegacyModernScaleFactorForMonitor(int a1, _DWORD *a2)
{
  int ScaleFactorForMonitor; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+8h] [ebp-4h] BYREF

  *a2 = 100;
  ScaleFactorForMonitor = GetScaleFactorForMonitor(a1, &v6);
  if ( ScaleFactorForMonitor >= 0 )
    *a2 = GetLegacyModernScaleFactor(v5);
  return ScaleFactorForMonitor;
}
