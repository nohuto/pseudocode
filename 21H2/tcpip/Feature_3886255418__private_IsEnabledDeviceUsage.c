/*
 * XREFs of Feature_3886255418__private_IsEnabledDeviceUsage @ 0x1C00A93B0
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     Feature_3886255418__private_IsEnabledFallback @ 0x1C00A93E8 (Feature_3886255418__private_IsEnabledFallback.c)
 */

__int64 Feature_3886255418__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3886255418__private_featureState & 0x10) != 0 )
    return Feature_3886255418__private_featureState & 1;
  else
    return Feature_3886255418__private_IsEnabledFallback((unsigned int)Feature_3886255418__private_featureState, 3LL);
}
