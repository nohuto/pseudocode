/*
 * XREFs of Feature_1216336186__private_IsEnabledDeviceUsage @ 0x1C00363AC
 * Callers:
 *     NtfsValidateUsnPage @ 0x1C00FE3D0 (NtfsValidateUsnPage.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 * Callees:
 *     Feature_1216336186__private_IsEnabledFallback @ 0x1C00363E4 (Feature_1216336186__private_IsEnabledFallback.c)
 */

__int64 Feature_1216336186__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1216336186__private_featureState & 0x10) != 0 )
    return Feature_1216336186__private_featureState & 1;
  else
    return Feature_1216336186__private_IsEnabledFallback((unsigned int)Feature_1216336186__private_featureState, 3LL);
}
