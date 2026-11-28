/*
 * XREFs of ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD
 * Callers:
 *     _lambda_a2c033d25485d9ed96394aab7898f4ec_::operator() @ 0x1014CAF3 (_lambda_a2c033d25485d9ed96394aab7898f4ec_--operator().c)
 *     ?get_Verb@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C7540 (-get_Verb@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW.c)
 *     ?ShowToast@@YGJPBG0PAU?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIInspectable@@@Foundation@Windows@@@Z @ 0x103701CC (-ShowToast@@YGJPBG0PAU-$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAUIIn.c)
 *     ?CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING__@@PAUIToastNotificationManagerStatics@Notifications@35@PAUHWND__@@PAUtagRECT@@411PAUSOFTLANDING_BUTTON@2345@5111PAPAUIToastNotification@835@@Z @ 0x1039EB40 (-CreateNotification@@YGJABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PAUHSTRING_.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ @ 0x103B6830 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Au, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
