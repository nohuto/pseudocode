/*
 * XREFs of Feature_859539769__private_IsEnabledDeviceUsage @ 0x1C00366D8
 * Callers:
 *     EfspValidateStreamTransitionMetadata @ 0x1C028F730 (EfspValidateStreamTransitionMetadata.c)
 * Callees:
 *     Feature_859539769__private_IsEnabledFallback @ 0x1C0036710 (Feature_859539769__private_IsEnabledFallback.c)
 */

__int64 Feature_859539769__private_IsEnabledDeviceUsage()
{
  if ( (Feature_859539769__private_featureState & 0x10) != 0 )
    return Feature_859539769__private_featureState & 1;
  else
    return Feature_859539769__private_IsEnabledFallback((unsigned int)Feature_859539769__private_featureState, 3LL);
}
