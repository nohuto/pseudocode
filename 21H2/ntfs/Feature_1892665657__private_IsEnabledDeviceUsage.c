/*
 * XREFs of Feature_1892665657__private_IsEnabledDeviceUsage @ 0x1C00355F8
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x1C01A157C (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     Feature_1892665657__private_IsEnabledFallback @ 0x1C0035630 (Feature_1892665657__private_IsEnabledFallback.c)
 */

__int64 Feature_1892665657__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1892665657__private_featureState & 0x10) != 0 )
    return Feature_1892665657__private_featureState & 1;
  else
    return Feature_1892665657__private_IsEnabledFallback((unsigned int)Feature_1892665657__private_featureState, 3LL);
}
