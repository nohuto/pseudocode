/*
 * XREFs of Feature_337018171__private_IsEnabledDeviceUsage @ 0x1C0035F94
 * Callers:
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01BB2B4 (NtfsCalculateVcbStorageReserveFields.c)
 * Callees:
 *     Feature_337018171__private_IsEnabledFallback @ 0x1C0035FCC (Feature_337018171__private_IsEnabledFallback.c)
 */

__int64 Feature_337018171__private_IsEnabledDeviceUsage()
{
  if ( (Feature_337018171__private_featureState & 0x10) != 0 )
    return Feature_337018171__private_featureState & 1;
  else
    return Feature_337018171__private_IsEnabledFallback((unsigned int)Feature_337018171__private_featureState, 3LL);
}
