/*
 * XREFs of Feature_2426829112__private_IsEnabledDeviceUsage @ 0x1C00A86B4
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C00196E0 (WfpAleReleaseCredentialInformation.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpAleHandleSendCompletion @ 0x1C0137304 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     Feature_2426829112__private_IsEnabledFallback @ 0x1C00A86EC (Feature_2426829112__private_IsEnabledFallback.c)
 */

__int64 Feature_2426829112__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2426829112__private_featureState & 0x10) != 0 )
    return Feature_2426829112__private_featureState & 1;
  else
    return Feature_2426829112__private_IsEnabledFallback((unsigned int)Feature_2426829112__private_featureState, 3LL);
}
