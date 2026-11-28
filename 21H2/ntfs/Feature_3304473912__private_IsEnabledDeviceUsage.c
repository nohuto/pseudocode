/*
 * XREFs of Feature_3304473912__private_IsEnabledDeviceUsage @ 0x1C0035F40
 * Callers:
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 * Callees:
 *     Feature_3304473912__private_IsEnabledFallback @ 0x1C0035F78 (Feature_3304473912__private_IsEnabledFallback.c)
 */

__int64 Feature_3304473912__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3304473912__private_featureState & 0x10) != 0 )
    return Feature_3304473912__private_featureState & 1;
  else
    return Feature_3304473912__private_IsEnabledFallback((unsigned int)Feature_3304473912__private_featureState, 3LL);
}
