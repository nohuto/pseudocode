/*
 * XREFs of Feature_1755290937__private_IsEnabledDeviceUsage @ 0x1C0035550
 * Callers:
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 * Callees:
 *     Feature_1755290937__private_IsEnabledFallback @ 0x1C0035588 (Feature_1755290937__private_IsEnabledFallback.c)
 */

__int64 Feature_1755290937__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1755290937__private_featureState & 0x10) != 0 )
    return Feature_1755290937__private_featureState & 1;
  else
    return Feature_1755290937__private_IsEnabledFallback((unsigned int)Feature_1755290937__private_featureState, 3LL);
}
