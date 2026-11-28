/*
 * XREFs of Feature_3436331320__private_IsEnabledDeviceUsage @ 0x1C0011828
 * Callers:
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 *     ExpressBridgePcInterruptRoutine @ 0x1C0023A18 (ExpressBridgePcInterruptRoutine.c)
 *     ExpressPcProcessWorkQueueItem @ 0x1C0024110 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     Feature_3436331320__private_IsEnabledFallback @ 0x1C0011860 (Feature_3436331320__private_IsEnabledFallback.c)
 */

__int64 Feature_3436331320__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3436331320__private_featureState & 0x10) != 0 )
    return Feature_3436331320__private_featureState & 1;
  else
    return Feature_3436331320__private_IsEnabledFallback((unsigned int)Feature_3436331320__private_featureState, 3LL);
}
