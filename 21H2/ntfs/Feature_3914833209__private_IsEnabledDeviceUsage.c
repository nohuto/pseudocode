/*
 * XREFs of Feature_3914833209__private_IsEnabledDeviceUsage @ 0x1C0033E00
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 * Callees:
 *     Feature_3914833209__private_IsEnabledFallback @ 0x1C0033E38 (Feature_3914833209__private_IsEnabledFallback.c)
 */

__int64 Feature_3914833209__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3914833209__private_featureState & 0x10) != 0 )
    return Feature_3914833209__private_featureState & 1;
  else
    return Feature_3914833209__private_IsEnabledFallback((unsigned int)Feature_3914833209__private_featureState, 3LL);
}
