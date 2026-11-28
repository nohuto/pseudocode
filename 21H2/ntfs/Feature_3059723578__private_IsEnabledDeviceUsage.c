/*
 * XREFs of Feature_3059723578__private_IsEnabledDeviceUsage @ 0x1C0035A9C
 * Callers:
 *     RedoPass @ 0x1C0242988 (RedoPass.c)
 * Callees:
 *     Feature_3059723578__private_IsEnabledFallback @ 0x1C0035AD4 (Feature_3059723578__private_IsEnabledFallback.c)
 */

__int64 Feature_3059723578__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3059723578__private_featureState & 0x10) != 0 )
    return Feature_3059723578__private_featureState & 1;
  else
    return Feature_3059723578__private_IsEnabledFallback((unsigned int)Feature_3059723578__private_featureState, 3LL);
}
