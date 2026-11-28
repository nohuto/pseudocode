/*
 * XREFs of ?InitImpl@CImmersiveOrPrimaryMonitor@@CGXABU_DPI_INFORMATION@@PAUSCALINGINFO@@@Z @ 0x103F7DEE
 * Callers:
 *     ?Init@CImmersiveOrPrimaryMonitor@@AAEJPAUHMONITOR__@@@Z @ 0x103F7D7C (-Init@CImmersiveOrPrimaryMonitor@@AAEJPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x103F8023 (-GetLegacyModernScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     ?GetLegacyPhoneScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x103F808B (-GetLegacyPhoneScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 *     ?GetMobileWebScaleFactor@@YG?AW4DEVICE_SCALE_FACTOR@@W41@@Z @ 0x103F80F7 (-GetMobileWebScaleFactor@@YG-AW4DEVICE_SCALE_FACTOR@@W41@@Z.c)
 *     ?LoadScalingOverrides@@YGXXZ @ 0x103F82CB (-LoadScalingOverrides@@YGXXZ.c)
 */

void __fastcall CImmersiveOrPrimaryMonitor::InitImpl(struct tagSIZE *a1, _DWORD *a2)
{
  enum DEVICE_SCALE_FACTOR cy; // eax
  enum DEVICE_SCALE_FACTOR LegacyPhoneScaleFactor; // eax
  enum DEVICE_SCALE_FACTOR v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]

  LoadScalingOverrides();
  cy = g_legacyCompatScalingOverride;
  if ( g_legacyCompatScalingOverride )
  {
    *a2 = g_legacyCompatScalingOverride;
  }
  else
  {
    *a2 = a1[1].cx;
    cy = a1[1].cy;
  }
  a2[2] = cy;
  if ( !QuirkIsEnabled(589832) )
  {
    if ( QuirkIsEnabled(589831) )
    {
      LegacyPhoneScaleFactor = GetLegacyPhoneScaleFactor(a1[4], a1[5]);
      a2[2] = LegacyPhoneScaleFactor;
    }
    else
    {
      if ( !QuirkIsEnabled(589834) )
        goto LABEL_11;
      LegacyPhoneScaleFactor = GetMobileWebScaleFactor(v6);
    }
    *a2 = LegacyPhoneScaleFactor;
    goto LABEL_11;
  }
  *a2 = GetLegacyModernScaleFactor(v6);
  a2[2] = GetLegacyModernScaleFactor(v7);
LABEL_11:
  a2[3] = (a1[5].cx + a1[5].cy) / 2;
  a2[7] = a1[4].cx;
  a2[6] = a1[4].cy;
  a2[4] = a1[3].cx;
  a2[5] = a1[3].cy;
}
