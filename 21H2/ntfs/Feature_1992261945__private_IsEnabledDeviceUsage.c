/*
 * XREFs of Feature_1992261945__private_IsEnabledDeviceUsage @ 0x1C0036534
 * Callers:
 *     NtOfsCollateUlongs @ 0x1C015C420 (NtOfsCollateUlongs.c)
 *     NtOfsCollateSid @ 0x1C01BBED0 (NtOfsCollateSid.c)
 * Callees:
 *     Feature_1992261945__private_IsEnabledFallback @ 0x1C003656C (Feature_1992261945__private_IsEnabledFallback.c)
 */

__int64 Feature_1992261945__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1992261945__private_featureState & 0x10) != 0 )
    return Feature_1992261945__private_featureState & 1;
  else
    return Feature_1992261945__private_IsEnabledFallback((unsigned int)Feature_1992261945__private_featureState, 3LL);
}
