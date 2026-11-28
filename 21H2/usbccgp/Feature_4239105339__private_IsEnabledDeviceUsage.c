/*
 * XREFs of Feature_4239105339__private_IsEnabledDeviceUsage @ 0x1C000F5F0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007D50 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     Feature_4239105339__private_IsEnabledFallback @ 0x1C000F628 (Feature_4239105339__private_IsEnabledFallback.c)
 */

__int64 Feature_4239105339__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4239105339__private_featureState & 0x10) != 0 )
    return Feature_4239105339__private_featureState & 1;
  else
    return Feature_4239105339__private_IsEnabledFallback((unsigned int)Feature_4239105339__private_featureState, 3LL);
}
