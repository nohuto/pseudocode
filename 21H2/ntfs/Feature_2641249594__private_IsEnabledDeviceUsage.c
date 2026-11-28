/*
 * XREFs of Feature_2641249594__private_IsEnabledDeviceUsage @ 0x1C0036400
 * Callers:
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 * Callees:
 *     Feature_2641249594__private_IsEnabledFallback @ 0x1C0036438 (Feature_2641249594__private_IsEnabledFallback.c)
 */

__int64 Feature_2641249594__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2641249594__private_featureState & 0x10) != 0 )
    return Feature_2641249594__private_featureState & 1;
  else
    return Feature_2641249594__private_IsEnabledFallback((unsigned int)Feature_2641249594__private_featureState, 3LL);
}
