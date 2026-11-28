/*
 * XREFs of Feature_1481620795__private_IsEnabledDeviceUsage @ 0x1C003516C
 * Callers:
 *     NtfsDeleteEa @ 0x1C0149FD4 (NtfsDeleteEa.c)
 * Callees:
 *     Feature_1481620795__private_IsEnabledFallback @ 0x1C00351A4 (Feature_1481620795__private_IsEnabledFallback.c)
 */

__int64 Feature_1481620795__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1481620795__private_featureState & 0x10) != 0 )
    return Feature_1481620795__private_featureState & 1;
  else
    return Feature_1481620795__private_IsEnabledFallback((unsigned int)Feature_1481620795__private_featureState, 3LL);
}
