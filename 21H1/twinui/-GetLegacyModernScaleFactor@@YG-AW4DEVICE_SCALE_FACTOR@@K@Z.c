/*
 * XREFs of ?GetLegacyModernScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x103F8023
 * Callers:
 *     ?GetLegacyModernScaleFactorForMonitor@@YGJPAUHMONITOR__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x103F7D19 (-GetLegacyModernScaleFactorForMonitor@@YGJPAUHMONITOR__@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetLegacyModernScaleFactorForWindow@@YGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z @ 0x103F7D4A (-GetLegacyModernScaleFactorForWindow@@YGJPAUHWND__@@PAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z @ 0x103F7DEE (-InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z.c)
 * Callees:
 *     ??$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SGXAAW4AppType@1@AAI1@Z @ 0x103F7EEF (--$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelem.c)
 *     ?LoadScalingOverrides@@YGXXZ @ 0x103F82CB (-LoadScalingOverrides@@YGXXZ.c)
 */

enum DEVICE_SCALE_FACTOR __fastcall GetLegacyModernScaleFactor(unsigned int a1)
{
  enum DEVICE_SCALE_FACTOR v2; // esi
  unsigned int i; // eax
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v6; // [esp+10h] [ebp-8h] BYREF
  enum DEVICE_SCALE_FACTOR v7; // [esp+14h] [ebp-4h] BYREF

  LoadScalingOverrides();
  v2 = g_legacyCompatScalingOverride;
  if ( g_legacyCompatScalingOverride == DEVICE_SCALE_FACTOR_INVALID )
  {
    v2 = SCALE_100_PERCENT;
    for ( i = 0; i < 2; ++i )
    {
      if ( a1 >= ModernScaleFactorCutoffs[i] )
        v2 = dword_1009291C[i];
    }
  }
  v7 = v2;
  v6 = a1;
  v5 = 1;
  if ( !byte_1043C245 )
  {
    ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked<enum ScalingCompatTelemetry::AppType &,unsigned int &,unsigned int &>(
      &v5,
      &v6,
      &v7);
    byte_1043C245 = 1;
  }
  return v2;
}
