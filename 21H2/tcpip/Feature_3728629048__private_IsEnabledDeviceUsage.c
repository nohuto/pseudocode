/*
 * XREFs of Feature_3728629048__private_IsEnabledDeviceUsage @ 0x1C00A9428
 * Callers:
 *     EQoSpCounterSetCallback @ 0x1C0149DF0 (EQoSpCounterSetCallback.c)
 * Callees:
 *     Feature_3728629048__private_IsEnabledFallback @ 0x1C00A9460 (Feature_3728629048__private_IsEnabledFallback.c)
 */

__int64 Feature_3728629048__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3728629048__private_featureState & 0x10) != 0 )
    return Feature_3728629048__private_featureState & 1;
  else
    return Feature_3728629048__private_IsEnabledFallback((unsigned int)Feature_3728629048__private_featureState, 3LL);
}
