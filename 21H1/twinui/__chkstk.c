/*
 * XREFs of __chkstk @ 0x10153D80
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QAEXPBD0I0PAD@Z @ 0x100BD1E0 (-InfoV_@InputDialTraceProvider@InputDial@@QAEXPBD0I0PAD@Z.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z @ 0x100CF662 (-RecordWnfUsageIndex@details_abi@wil@@YGXPBU__WIL__WNF_STATE_NAME@@IABVRawUsageIndex@12@@Z.c)
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEntry@KnownGameList@@@Z @ 0x100E72C0 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UAGJPAUGameConfig@ExecutionModel@@PAPAUIGameEnt.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z @ 0x100EDDCC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x100EDF1D (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1111W4SoftLandingTemplateType@SoftLanding@234@PAUHWND__@@PBUtagRECT@@411111111_N5@Z @ 0x1014C465 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG.c)
 *     ?what@ResultException@wil@@UBEPBDXZ @ 0x1019C710 (-what@ResultException@wil@@UBEPBDXZ.c)
 *     ?ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1019E5F4 (-ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2.c)
 *     ?wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z @ 0x101A7B3B (-wil_details_StagingConfig_FireNotification@@YGJPAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x101A7CBC (-wil_details_WriteSRUMWnfUsageBuffer@@YGJPAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detail.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x101B1755 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C8D (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV-$vector@U-$pair@KVString@Internal.c)
 *     ?SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z @ 0x101E01AD (-SendAddGameToConfigStoreTelemetry@IsGameManager@@AAEXK@Z.c)
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273A40 (-ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z.c)
 *     ?GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z @ 0x10285676 (-GetUrlPartFromString@@YGJPBGW4URL_PART@@PAPAG@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ @ 0x103BDD25 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QAEXXZ.c)
 *     ?_CreateUri@@YGJPBGPAPAUIUri@@@Z @ 0x103E9175 (-_CreateUri@@YGJPBGPAPAUIUri@@@Z.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ @ 0x103EE329 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ.c)
 * Callees:
 *     <none>
 */

void *__usercall _chkstk@<eax>(unsigned int a1@<eax>, int a2@<ecx>)
{
  unsigned int v2; // ecx
  unsigned int i; // eax
  int v5; // [esp-4h] [ebp-4h] BYREF
  _UNKNOWN *retaddr; // [esp+0h] [ebp+0h] BYREF

  v5 = a2;
  v2 = ~((unsigned int)((unsigned int)&retaddr - (unsigned __int64)a1) >> 32) & ((unsigned int)&retaddr - a1);
  for ( i = (unsigned int)&v5 & 0xFFFFF000; v2 < i; i -= 4096 )
    ;
  return retaddr;
}
