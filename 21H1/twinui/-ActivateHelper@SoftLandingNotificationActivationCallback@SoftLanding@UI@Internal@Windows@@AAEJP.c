/*
 * XREFs of ?ActivateHelper@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E5B1
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E580 (-Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UAGJPBG0PBU.c)
 * Callees:
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBGPBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1038E601 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AAEJPBG@Z @ 0x1038E7A2 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 */

int __thiscall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateHelper(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        PCWSTR psz1,
        const WCHAR *a3,
        const struct NOTIFICATION_USER_INPUT_DATA *a4,
        unsigned int a5)
{
  Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *v5; // ecx

  if ( StrCmpIW(psz1, L"Windows.SystemToast.SoftLanding") || !a3 || !*a3 )
    return -2147024809;
  if ( a4 )
    Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
      v5,
      a3,
      a4,
      a5);
  else
    Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithXMLLaunchParameters(
      v5,
      (const unsigned __int16 *)a3);
  return 0;
}
