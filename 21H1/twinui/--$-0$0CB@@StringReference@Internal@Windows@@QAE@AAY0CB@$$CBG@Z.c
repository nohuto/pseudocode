/*
 * XREFs of ??$?0$0CB@@StringReference@Internal@Windows@@QAE@AAY0CB@$$CBG@Z @ 0x101BDA79
 * Callers:
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C505B (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QAEJPBGUDateTime@Foundation@Windows@@0PAVCA.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C51A4 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appoint_ea_101C51A4.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YGJPBGPAUIUICommand@Popups@UI@Windows@@@Z @ 0x10229569 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YGJPBGPAUIUICommand@Popups@UI@Windows@@@Z.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AAEJPAPAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x1028EBC4 (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AAEJPAPAUIPropertyValueStatics@Fou.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z @ 0x102FCFE0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPAPAUHSTRING__@@11AA_N@Z @ 0x1038EEA3 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B62FA (-LoadXmlFromResource@TabletModeToast@@AAEJIPAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
