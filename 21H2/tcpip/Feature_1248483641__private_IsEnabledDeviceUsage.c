/*
 * XREFs of Feature_1248483641__private_IsEnabledDeviceUsage @ 0x1C00AA1F8
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B87B8 (FseProcessIncomingMessage.c)
 *     FseProcessIncomingMessages @ 0x1C01B8908 (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_1248483641__private_IsEnabledFallback @ 0x1C00AA230 (Feature_1248483641__private_IsEnabledFallback.c)
 */

__int64 Feature_1248483641__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1248483641__private_featureState & 0x10) != 0 )
    return Feature_1248483641__private_featureState & 1;
  else
    return Feature_1248483641__private_IsEnabledFallback((unsigned int)Feature_1248483641__private_featureState, 3LL);
}
