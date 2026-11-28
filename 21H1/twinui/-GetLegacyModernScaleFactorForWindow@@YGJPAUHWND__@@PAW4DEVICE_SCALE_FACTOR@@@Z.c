/*
 * XREFs of ?GetLegacyModernScaleFactorForWindow@@YGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x103F7D4A
 * Callers:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x103F8023 (-GetLegacyModernScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

int __fastcall GetLegacyModernScaleFactorForWindow(int a1, _DWORD *a2)
{
  int ScaleFactorForWindow; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  int v6; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 100;
  ScaleFactorForWindow = GetScaleFactorForWindow(a1, &v6);
  if ( ScaleFactorForWindow >= 0 )
    *a2 = GetLegacyModernScaleFactor(v5);
  return ScaleFactorForWindow;
}
