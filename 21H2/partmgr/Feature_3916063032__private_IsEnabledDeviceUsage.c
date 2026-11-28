/*
 * XREFs of Feature_3916063032__private_IsEnabledDeviceUsage @ 0x1C000BA64
 * Callers:
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C0027180 (PmIoctlPassThroughQuerySectorWriteScsi.c)
 * Callees:
 *     Feature_3916063032__private_IsEnabledFallback @ 0x1C000BA9C (Feature_3916063032__private_IsEnabledFallback.c)
 */

__int64 Feature_3916063032__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3916063032__private_featureState & 0x10) != 0 )
    return Feature_3916063032__private_featureState & 1;
  else
    return Feature_3916063032__private_IsEnabledFallback((unsigned int)Feature_3916063032__private_featureState, 3LL);
}
