/*
 * XREFs of Feature_2400076089__private_IsEnabledDeviceUsage @ 0x1C00A8708
 * Callers:
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013DA00 (WfpAleVerifyIdentitiesEqual.c)
 * Callees:
 *     Feature_2400076089__private_IsEnabledFallback @ 0x1C00A8740 (Feature_2400076089__private_IsEnabledFallback.c)
 */

__int64 Feature_2400076089__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2400076089__private_featureState & 0x10) != 0 )
    return Feature_2400076089__private_featureState & 1;
  else
    return Feature_2400076089__private_IsEnabledFallback((unsigned int)Feature_2400076089__private_featureState, 3LL);
}
