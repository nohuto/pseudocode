/*
 * XREFs of ?GetLegacyPhoneScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x103F808B
 * Callers:
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z @ 0x103F7DEE (-InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z.c)
 * Callees:
 *     ??$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SGXAAW4AppType@1@AAI1@Z @ 0x103F7EEF (--$ScalingCompatCalulationInvoked@AAW4AppType@ScalingCompatTelemetry@@AAIAAI@CScalingCompatTelem.c)
 *     ?CalcBucketedScaleFactor@@YGIUtagSIZE@@0@Z @ 0x103F7FD6 (-CalcBucketedScaleFactor@@YGIUtagSIZE@@0@Z.c)
 *     ?LoadScalingOverrides@@YGXXZ @ 0x103F82CB (-LoadScalingOverrides@@YGXXZ.c)
 */

enum DEVICE_SCALE_FACTOR __stdcall GetLegacyPhoneScaleFactor(struct tagSIZE a1, struct tagSIZE a2)
{
  enum DEVICE_SCALE_FACTOR v2; // esi
  int v4; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF
  enum DEVICE_SCALE_FACTOR v6; // [esp+Ch] [ebp-4h] BYREF

  LoadScalingOverrides();
  v2 = g_legacyCompatScalingOverride;
  if ( g_legacyCompatScalingOverride == DEVICE_SCALE_FACTOR_INVALID )
    v2 = CalcBucketedScaleFactor(a1, a2);
  v6 = v2;
  v4 = 0;
  v5 = CalcBucketedScaleFactor(a1, a2);
  if ( !byte_1043C245 )
  {
    ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked<enum ScalingCompatTelemetry::AppType &,unsigned int &,unsigned int &>(
      &v4,
      &v5,
      &v6);
    byte_1043C245 = 1;
  }
  return v2;
}
