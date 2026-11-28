/*
 * XREFs of Feature_232944953__private_IsEnabledDeviceUsage @ 0x1C00AA1A4
 * Callers:
 *     FseProcessRpcEncodedMessageData @ 0x1C01B68A4 (FseProcessRpcEncodedMessageData.c)
 * Callees:
 *     Feature_232944953__private_IsEnabledFallback @ 0x1C00AA1DC (Feature_232944953__private_IsEnabledFallback.c)
 */

__int64 Feature_232944953__private_IsEnabledDeviceUsage()
{
  if ( (Feature_232944953__private_featureState & 0x10) != 0 )
    return Feature_232944953__private_featureState & 1;
  else
    return Feature_232944953__private_IsEnabledFallback((unsigned int)Feature_232944953__private_featureState, 3LL);
}
