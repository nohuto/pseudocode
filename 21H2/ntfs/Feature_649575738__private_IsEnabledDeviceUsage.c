/*
 * XREFs of Feature_649575738__private_IsEnabledDeviceUsage @ 0x1C0036358
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C017029C (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     Feature_649575738__private_IsEnabledFallback @ 0x1C0036390 (Feature_649575738__private_IsEnabledFallback.c)
 */

__int64 Feature_649575738__private_IsEnabledDeviceUsage()
{
  if ( (Feature_649575738__private_featureState & 0x10) != 0 )
    return Feature_649575738__private_featureState & 1;
  else
    return Feature_649575738__private_IsEnabledFallback((unsigned int)Feature_649575738__private_featureState, 3LL);
}
