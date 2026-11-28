/*
 * XREFs of Feature_696148281__private_IsEnabledDeviceUsage @ 0x1C0012644
 * Callers:
 *     PciCfgGetCapabilityRegistersToCapture @ 0x1C003F50C (PciCfgGetCapabilityRegistersToCapture.c)
 *     PciSaveCapabilityPointers @ 0x1C0046F60 (PciSaveCapabilityPointers.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00547B0 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     Feature_696148281__private_IsEnabledFallback @ 0x1C001267C (Feature_696148281__private_IsEnabledFallback.c)
 */

__int64 Feature_696148281__private_IsEnabledDeviceUsage()
{
  if ( (Feature_696148281__private_featureState & 0x10) != 0 )
    return Feature_696148281__private_featureState & 1;
  else
    return Feature_696148281__private_IsEnabledFallback((unsigned int)Feature_696148281__private_featureState, 3LL);
}
