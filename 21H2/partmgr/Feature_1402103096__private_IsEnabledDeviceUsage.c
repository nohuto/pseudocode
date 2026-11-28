/*
 * XREFs of Feature_1402103096__private_IsEnabledDeviceUsage @ 0x1C000C904
 * Callers:
 *     PmGetDriveGeometry @ 0x1C0022920 (PmGetDriveGeometry.c)
 * Callees:
 *     Feature_1402103096__private_IsEnabledFallback @ 0x1C000C93C (Feature_1402103096__private_IsEnabledFallback.c)
 */

__int64 Feature_1402103096__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1402103096__private_featureState & 0x10) != 0 )
    return Feature_1402103096__private_featureState & 1;
  else
    return Feature_1402103096__private_IsEnabledFallback((unsigned int)Feature_1402103096__private_featureState, 3LL);
}
