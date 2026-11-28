/*
 * XREFs of Feature_1277133112__private_IsEnabledDeviceUsage @ 0x1C0035364
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 * Callees:
 *     Feature_1277133112__private_IsEnabledFallback @ 0x1C003539C (Feature_1277133112__private_IsEnabledFallback.c)
 */

__int64 Feature_1277133112__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1277133112__private_featureState & 0x10) != 0 )
    return Feature_1277133112__private_featureState & 1;
  else
    return Feature_1277133112__private_IsEnabledFallback((unsigned int)Feature_1277133112__private_featureState, 3LL);
}
