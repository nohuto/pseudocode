/*
 * XREFs of Feature_2322314555__private_IsEnabledDeviceUsage @ 0x140047D38
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x1400340F0 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiGenericRequest @ 0x140097144 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14009728C (WlSecureDesktopiReferencePendingRequest.c)
 * Callees:
 *     <none>
 */

__int64 Feature_2322314555__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_2322314555__private_featureState;
  if ( (Feature_2322314555__private_featureState & 0x10) != 0 )
    return Feature_2322314555__private_featureState & 1;
  else
    return Feature_2322314555__private_IsEnabledFallback(v1, 3LL);
}
