/*
 * XREFs of Feature_1941931322__private_IsEnabledDeviceUsage @ 0x1C0036684
 * Callers:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028EDEC (EfspGetSetEfsStreamTransitionMetadata.c)
 * Callees:
 *     Feature_1941931322__private_IsEnabledFallback @ 0x1C00366BC (Feature_1941931322__private_IsEnabledFallback.c)
 */

__int64 Feature_1941931322__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1941931322__private_featureState & 0x10) != 0 )
    return Feature_1941931322__private_featureState & 1;
  else
    return Feature_1941931322__private_IsEnabledFallback((unsigned int)Feature_1941931322__private_featureState, 3LL);
}
