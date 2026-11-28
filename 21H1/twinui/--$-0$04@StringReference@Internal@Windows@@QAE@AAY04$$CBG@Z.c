/*
 * XREFs of ??$?0$04@StringReference@Internal@Windows@@QAE@AAY04$$CBG@Z @ 0x102FC299
 * Callers:
 *     ?SetLongDuration@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FCD00 (-SetLongDuration@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FD68E (-_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 4u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
