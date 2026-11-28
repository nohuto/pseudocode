/*
 * XREFs of ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x101D6705
 * Callers:
 *     _lambda_6b07abdfc596c3c2464b216300f2affb_::operator() @ 0x1014C90F (_lambda_6b07abdfc596c3c2464b216300f2affb_--operator().c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101DB378 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V-$ComPt.c)
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ @ 0x101DB800 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?ProximitySendSupportsDataPackage@@YG_NPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036FF43 (-ProximitySendSupportsDataPackage@@YG_NPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x103FD803 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
