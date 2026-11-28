/*
 * XREFs of Feature_98821435__private_IsEnabledDeviceUsage @ 0x1C00AA24C
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01B8908 (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_98821435__private_IsEnabledFallback @ 0x1C00AA284 (Feature_98821435__private_IsEnabledFallback.c)
 */

__int64 Feature_98821435__private_IsEnabledDeviceUsage()
{
  if ( (Feature_98821435__private_featureState & 0x10) != 0 )
    return Feature_98821435__private_featureState & 1;
  else
    return Feature_98821435__private_IsEnabledFallback((unsigned int)Feature_98821435__private_featureState, 3LL);
}
