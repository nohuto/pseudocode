/*
 * XREFs of Feature_CompatBuildInVb__private_IsEnabledDeviceUsage @ 0x1800E5984
 * Callers:
 *     AslPathClean @ 0x18042A68C (AslPathClean.c)
 * Callees:
 *     <none>
 */

__int64 Feature_CompatBuildInVb__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_CompatBuildInVb__private_featureState;
  if ( (Feature_CompatBuildInVb__private_featureState & 0x10) != 0 )
    return Feature_CompatBuildInVb__private_featureState & 1;
  else
    return Feature_CompatBuildInVb__private_IsEnabledFallback(v1, 3LL);
}
