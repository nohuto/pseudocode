/*
 * XREFs of Feature_3498736952__private_IsEnabledDeviceUsage @ 0x1C0035AF0
 * Callers:
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 * Callees:
 *     Feature_3498736952__private_IsEnabledFallback @ 0x1C0035B28 (Feature_3498736952__private_IsEnabledFallback.c)
 */

__int64 Feature_3498736952__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3498736952__private_featureState & 0x10) != 0 )
    return Feature_3498736952__private_featureState & 1;
  else
    return Feature_3498736952__private_IsEnabledFallback((unsigned int)Feature_3498736952__private_featureState, 3LL);
}
