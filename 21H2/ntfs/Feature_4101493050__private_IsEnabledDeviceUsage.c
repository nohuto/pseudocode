/*
 * XREFs of Feature_4101493050__private_IsEnabledDeviceUsage @ 0x1C0035310
 * Callers:
 *     NtfsLookupEasOnFile @ 0x1C014ECB0 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaUserEaList @ 0x1C014ED74 (NtfsQueryEaUserEaList.c)
 *     NtfsLocateEaByName @ 0x1C014F034 (NtfsLocateEaByName.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0150014 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C020F9E0 (NtfsQueryEaIndexSpecified.c)
 * Callees:
 *     Feature_4101493050__private_IsEnabledFallback @ 0x1C0035348 (Feature_4101493050__private_IsEnabledFallback.c)
 */

__int64 Feature_4101493050__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4101493050__private_featureState & 0x10) != 0 )
    return Feature_4101493050__private_featureState & 1;
  else
    return Feature_4101493050__private_IsEnabledFallback((unsigned int)Feature_4101493050__private_featureState, 3LL);
}
