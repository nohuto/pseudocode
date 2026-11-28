/*
 * XREFs of Feature_3162921272__private_IsEnabledDeviceUsage @ 0x1C00355A4
 * Callers:
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 * Callees:
 *     Feature_3162921272__private_IsEnabledFallback @ 0x1C00355DC (Feature_3162921272__private_IsEnabledFallback.c)
 */

__int64 Feature_3162921272__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3162921272__private_featureState & 0x10) != 0 )
    return Feature_3162921272__private_featureState & 1;
  else
    return Feature_3162921272__private_IsEnabledFallback((unsigned int)Feature_3162921272__private_featureState, 3LL);
}
