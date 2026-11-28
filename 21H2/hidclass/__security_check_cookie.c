/*
 * XREFs of __security_check_cookie @ 0x1C0010080
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C000D680 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D7D0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpRegisterSleepstudyBlockerReason @ 0x1C000DB50 (HidpRegisterSleepstudyBlockerReason.c)
 *     HidpGetDeviceFlags @ 0x1C000DD30 (HidpGetDeviceFlags.c)
 *     HidpRestrictAccess @ 0x1C000E110 (HidpRestrictAccess.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1C0010E0C (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_StagingConfig_Load @ 0x1C001133C (wil_details_StagingConfig_Load.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0011A28 (McTemplateK0_EtwWriteTransfer.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C0011A6C (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C00128C8 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x1C0012AD0 (HidpFdoNotifySystemInputSuppression.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1C0013220 (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C001335C (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00137B4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     __GSHandlerCheckCommon @ 0x1C0013EDC (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C0016820 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C0016894 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0016954 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C00169E8 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0016A5C (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C0016B34 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C0016F08 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingCollectionFileClose @ 0x1C001759C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C00177A4 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0017884 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0017960 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0017A58 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C0018F64 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019044 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001967C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C0019ABC (HidpEtwRundown.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C001AC84 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001ACF8 (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001ADDC (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C001AEC0 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C001AF54 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C001B048 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C001B164 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C001B244 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C001B320 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001B41C (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001D5E8 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001D6A8 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C001D768 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001D868 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C001D9A4 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001DAB4 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C001DB98 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x1C001DC70 (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C001DE20 (TraceLoggingStartDeviceFailed.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001EC20 (HidpFdoWaitWakeComplete.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001F4E4 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingInputSuppressionEntry @ 0x1C001FC70 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C001FDA4 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C0020290 (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C00210FC (TraceLoggingDeviceResetNotificationFailed.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0030008 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     wil_details_UpdateFeatureConfiguredStates @ 0x1C00303DC (wil_details_UpdateFeatureConfiguredStates.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1C00306B4 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1C0030778 (wil_StagingConfig_QueryFeatureState.c)
 *     HidpQueryIdForClientPdo @ 0x1C00315A0 (HidpQueryIdForClientPdo.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0032780 (HidpFdoConfigureIdleSettings.c)
 *     AllocateDeviceRecorderLog @ 0x1C0034760 (AllocateDeviceRecorderLog.c)
 *     HidpRegisterDeviceInterface @ 0x1C0035090 (HidpRegisterDeviceInterface.c)
 *     SubstituteBusNames @ 0x1C00368F0 (SubstituteBusNames.c)
 *     AllocateGlobalRecorderLog @ 0x1C00372DC (AllocateGlobalRecorderLog.c)
 *     SetPnpFailureDescription @ 0x1C0038CD0 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C0039A74 (AuxKlibQueryModuleInformation.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x1C003B108 (wil_details_PopulateInitialConfiguredFeatureStates.c)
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
