/*
 * XREFs of __security_check_cookie @ 0x1C0010090
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C000D690 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D7E0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000DB60 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpGetDeviceFlags @ 0x1C000DD40 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000E1F0 (HidpRestrictAccess.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C0010A00 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_StagingConfig_Load @ 0x1C0010E50 (wil_details_StagingConfig_Load.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0011738 (McTemplateK0_EtwWriteTransfer.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C001177C (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C00126D0 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C00128D8 (HidpFdoNotifySystemInputSuppression.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013028 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013164 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0013ABC (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     __GSHandlerCheckCommon @ 0x1C00141DC (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0016BC0 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C0016C34 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0016CF4 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C0016D88 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0016DFC (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0016ED4 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C00173F8 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0017A8C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0017C94 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0017D74 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0017E50 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0017F48 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0019454 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019534 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0019B6C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C0019FAC (HidpEtwRundown.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C001B15C (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001B1D0 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001B2B4 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C001B398 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001B42C (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001B520 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001B63C (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C001B71C (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001B7F8 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001B8F4 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001DAB8 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001DB78 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001DC38 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001DD38 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001DE74 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001DF84 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001E068 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001E140 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001E2F0 (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001F0F0 (HidpFdoWaitWakeComplete.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001F9B4 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C0020140 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C0020274 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C0020760 (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00216E4 (TraceLoggingDeviceResetNotificationFailed.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0031008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C0031430 (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1C0031708 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C00317CC (wil_StagingConfig_QueryFeatureState.c)
 *     HidpQueryIdForClientPdo @ 0x1C00325F0 (HidpQueryIdForClientPdo.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C00337D0 (HidpFdoConfigureIdleSettings.c)
 *     AllocateDeviceRecorderLog @ 0x1C00357B0 (AllocateDeviceRecorderLog.c)
 *     HidpRegisterDeviceInterface @ 0x1C00360E0 (HidpRegisterDeviceInterface.c)
 *     SubstituteBusNames @ 0x1C0037940 (SubstituteBusNames.c)
 *     AllocateGlobalRecorderLog @ 0x1C0038324 (AllocateGlobalRecorderLog.c)
 *     SetPnpFailureDescription @ 0x1C0039D30 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C003AAD4 (AuxKlibQueryModuleInformation.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C003C0BC (wil_details_PopulateInitialConfiguredFeatureStates.c)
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
