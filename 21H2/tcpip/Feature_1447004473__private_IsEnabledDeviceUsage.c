/*
 * XREFs of Feature_1447004473__private_IsEnabledDeviceUsage @ 0x1C00A997C
 * Callers:
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0248CBC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 * Callees:
 *     Feature_1447004473__private_IsEnabledFallback @ 0x1C00A99B4 (Feature_1447004473__private_IsEnabledFallback.c)
 */

__int64 Feature_1447004473__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1447004473__private_featureState & 0x10) != 0 )
    return Feature_1447004473__private_featureState & 1;
  else
    return Feature_1447004473__private_IsEnabledFallback((unsigned int)Feature_1447004473__private_featureState, 3LL);
}
