/*
 * XREFs of ?GetValue@CExecuteTypeDelegator@@UEAAJPEAW4AHE_TYPE@@@Z @ 0x1800DC940
 * Callers:
 *     wil_details_StagingConfig_EnumerateFeatures @ 0x1801209C4 (wil_details_StagingConfig_EnumerateFeatures.c)
 *     ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180154DE0 (-GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180154DF0 (-GetTrustLevel@CLauncherOptions@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x180154E00 (-GetTrustLevel@CLauncherOptions@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x180154E10 (-GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x180154E20 (-GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x180154E30 (-GetTrustLevel@CLauncherOptions@@WHI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z @ 0x180154E40 (-GetTrustLevel@CLauncherOptions@@WIA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CApplicationUsageProvider@@W7EAAJPEAW4TrustLevel@@@Z @ 0x180155480 (-GetTrustLevel@CApplicationUsageProvider@@W7EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteTypeDelegator::GetValue(CExecuteTypeDelegator *this, enum AHE_TYPE *a2)
{
  *(_DWORD *)a2 = 1;
  return 0LL;
}
