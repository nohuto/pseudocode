/*
 * XREFs of Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled @ 0x1C0010188
 * Callers:
 *     HidpPdoDeviceResetNotificationCancelRoutine @ 0x1C0005CE0 (HidpPdoDeviceResetNotificationCancelRoutine.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00068F0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C0020CF4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x1C0020FE0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021320 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C001097C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_GetCachedFeatureEnabledState @ 0x1C0010AFC (wil_details_FeatureStateCache_GetCachedFeatureEnabledState.c)
 */

__int64 Feature_Servicing_Device_Reset_Cancel_40296482__private_IsEnabled()
{
  unsigned int CachedFeatureEnabledState; // eax
  unsigned int v1; // ebx
  int v2; // edx
  int v3; // ecx

  CachedFeatureEnabledState = wil_details_FeatureStateCache_GetCachedFeatureEnabledState(
                                &Feature_Servicing_Device_Reset_Cancel_40296482__private_featureState,
                                &wil_details_featureDescriptors_a);
  v1 = (CachedFeatureEnabledState >> 3) & 1;
  wil_details_FeatureReporting_ReportUsageToService(
    v3,
    v2,
    (CachedFeatureEnabledState >> 8) & 1,
    (CachedFeatureEnabledState >> 9) & 1);
  return v1;
}
