/*
 * XREFs of ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF
 * Callers:
 *     _dynamic_initializer_for__c_XboxGamesAppId__ @ 0x1009B640 (_dynamic_initializer_for__c_XboxGamesAppId__.c)
 *     _lambda_8ca20f7cac741adbcba0acc54146e826_::operator() @ 0x101510EC (_lambda_8ca20f7cac741adbcba0acc54146e826_--operator().c)
 *     ?GetTemplateContent@CSystemToastPrompt@@UAGJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FC8E0 (-GetTemplateContent@CSystemToastPrompt@@UAGJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 *     ?MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1036AEA2 (-MakeTileShareDataPackage@@YGJPAUIShellItem@@PAPAUIDataPackage@DataTransfer@ApplicationModel@Win.c)
 *     ?ShowToast@@YGJPBG0PAU?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@@Z @ 0x103701CC (-ShowToast@@YGJPBG0PAU-$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIIn.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z @ 0x103A13C3 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SGJPAUHSTRING__@@@Z.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ @ 0x103B6830 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x31u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
