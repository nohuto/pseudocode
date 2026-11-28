/*
 * XREFs of Feature_2972081466__private_IsEnabledDeviceUsage @ 0x1C0012C9C
 * Callers:
 *     ExpressAllocTphStEntries @ 0x1C0026CB4 (ExpressAllocTphStEntries.c)
 * Callees:
 *     Feature_2972081466__private_IsEnabledFallback @ 0x1C0012CD4 (Feature_2972081466__private_IsEnabledFallback.c)
 */

__int64 Feature_2972081466__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2972081466__private_featureState & 0x10) != 0 )
    return Feature_2972081466__private_featureState & 1;
  else
    return Feature_2972081466__private_IsEnabledFallback((unsigned int)Feature_2972081466__private_featureState, 3LL);
}
