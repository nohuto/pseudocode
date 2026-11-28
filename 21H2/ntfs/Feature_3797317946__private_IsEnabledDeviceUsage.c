/*
 * XREFs of Feature_3797317946__private_IsEnabledDeviceUsage @ 0x1C0034E68
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     Feature_3797317946__private_IsEnabledFallback @ 0x1C0034EA0 (Feature_3797317946__private_IsEnabledFallback.c)
 */

__int64 Feature_3797317946__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3797317946__private_featureState & 0x10) != 0 )
    return Feature_3797317946__private_featureState & 1;
  else
    return Feature_3797317946__private_IsEnabledFallback((unsigned int)Feature_3797317946__private_featureState, 3LL);
}
