/*
 * XREFs of Feature_591104315__private_IsEnabledDeviceUsage @ 0x1C0033E54
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 * Callees:
 *     Feature_591104315__private_IsEnabledFallback @ 0x1C0033E8C (Feature_591104315__private_IsEnabledFallback.c)
 */

__int64 Feature_591104315__private_IsEnabledDeviceUsage()
{
  if ( (Feature_591104315__private_featureState & 0x10) != 0 )
    return Feature_591104315__private_featureState & 1;
  else
    return Feature_591104315__private_IsEnabledFallback((unsigned int)Feature_591104315__private_featureState, 3LL);
}
