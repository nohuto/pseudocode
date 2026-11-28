/*
 * XREFs of Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58
 * Callers:
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C017C25C (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0185FC4 (NtfsDeleteFromAttributeList.c)
 *     NtfsCleanAttributeList @ 0x1C01EF300 (NtfsCleanAttributeList.c)
 *     NtfsSetBitmapBits @ 0x1C02273A0 (NtfsSetBitmapBits.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     Feature_1183725882__private_IsEnabledFallback @ 0x1C0033D90 (Feature_1183725882__private_IsEnabledFallback.c)
 */

__int64 Feature_1183725882__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1183725882__private_featureState & 0x10) != 0 )
    return Feature_1183725882__private_featureState & 1;
  else
    return Feature_1183725882__private_IsEnabledFallback((unsigned int)Feature_1183725882__private_featureState, 3LL);
}
