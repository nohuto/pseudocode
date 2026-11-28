/*
 * XREFs of Feature_IPPoverUSB__private_IsEnabledDeviceUsage @ 0x1C000E3BC
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026420 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     Feature_IPPoverUSB__private_IsEnabledFallback @ 0x1C000E3F4 (Feature_IPPoverUSB__private_IsEnabledFallback.c)
 */

__int64 Feature_IPPoverUSB__private_IsEnabledDeviceUsage()
{
  if ( ((__int64)WPP_MAIN_CB.DeviceObjectExtension & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.DeviceObjectExtension & 1;
  else
    return Feature_IPPoverUSB__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.DeviceObjectExtension), 3LL);
}
