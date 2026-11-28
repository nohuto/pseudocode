/*
 * XREFs of __security_check_cookie @ 0x1C000D3D0
 * Callers:
 *     USBD_QueryUsbCapability @ 0x1C00073CC (USBD_QueryUsbCapability.c)
 *     USBD_CreateHandle @ 0x1C000B6B0 (USBD_CreateHandle.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C000D890 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_StagingConfig_Load @ 0x1C000DDC0 (wil_details_StagingConfig_Load.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1C000E720 (ValidateAndPopulateEndpointPriorities.c)
 *     CheckIppUsbAltIndex @ 0x1C000F40C (CheckIppUsbAltIndex.c)
 *     __GSHandlerCheckCommon @ 0x1C000FF4C (__GSHandlerCheckCommon.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C002226C (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1C0022320 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C00223E4 (wil_StagingConfig_QueryFeatureState.c)
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 *     QueryFunctionPdoID @ 0x1C0023570 (QueryFunctionPdoID.c)
 *     StartParentFdo @ 0x1C0025040 (StartParentFdo.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002871C (USBC_QueryKseDeviceFlags.c)
 *     GetDeviceText @ 0x1C0028870 (GetDeviceText.c)
 *     AllocateDeviceIFRLog @ 0x1C0029B38 (AllocateDeviceIFRLog.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0029CB0 (AllocateDriverGlobalIFRLog.c)
 *     GetParentNodeInfo @ 0x1C002C958 (GetParentNodeInfo.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C002F108 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 *     DriverEntry @ 0x1C002F1EC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
