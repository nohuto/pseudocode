/*
 * XREFs of ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24
 * Callers:
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x100D4432 (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 *     _lambda_6b07abdfc596c3c2464b216300f2affb_::operator() @ 0x1014C90F (_lambda_6b07abdfc596c3c2464b216300f2affb_--operator().c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB090 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiv.c)
 *     ?NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ @ 0x101DB800 (-NotifyGameBarToUpdateKGL@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x10408C24 (-CreateUriRuntimeClassFromShellItem@@YGJPAUIShellItem@@PAPAUIUriRuntimeClass@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[23])
{
  if ( WindowsCreateStringReference(L"Windows.Foundation.Uri", 0x16u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
