/*
 * XREFs of Feature_171934010__private_IsEnabledDeviceUsage @ 0x1C00359F4
 * Callers:
 *     PageUpdateAnalysis @ 0x1C024224C (PageUpdateAnalysis.c)
 * Callees:
 *     Feature_171934010__private_IsEnabledFallback @ 0x1C0035A2C (Feature_171934010__private_IsEnabledFallback.c)
 */

__int64 Feature_171934010__private_IsEnabledDeviceUsage()
{
  if ( (Feature_171934010__private_featureState & 0x10) != 0 )
    return Feature_171934010__private_featureState & 1;
  else
    return Feature_171934010__private_IsEnabledFallback((unsigned int)Feature_171934010__private_featureState, 3LL);
}
