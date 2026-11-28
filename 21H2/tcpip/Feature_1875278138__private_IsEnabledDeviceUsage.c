/*
 * XREFs of Feature_1875278138__private_IsEnabledDeviceUsage @ 0x1C00A85B8
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130CC0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     Feature_1875278138__private_IsEnabledFallback @ 0x1C00A85F0 (Feature_1875278138__private_IsEnabledFallback.c)
 */

__int64 Feature_1875278138__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1875278138__private_featureState & 0x10) != 0 )
    return Feature_1875278138__private_featureState & 1;
  else
    return Feature_1875278138__private_IsEnabledFallback((unsigned int)Feature_1875278138__private_featureState, 3LL);
}
