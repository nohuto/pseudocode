/*
 * XREFs of Feature_365059387__private_IsEnabledDeviceUsage @ 0x1C00105FC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A710 (HidpInterruptReadComplete.c)
 * Callees:
 *     Feature_365059387__private_IsEnabledFallback @ 0x1C0010634 (Feature_365059387__private_IsEnabledFallback.c)
 */

__int64 Feature_365059387__private_IsEnabledDeviceUsage()
{
  if ( (Feature_365059387__private_featureState & 0x10) != 0 )
    return Feature_365059387__private_featureState & 1;
  else
    return Feature_365059387__private_IsEnabledFallback((unsigned int)Feature_365059387__private_featureState, 3LL);
}
