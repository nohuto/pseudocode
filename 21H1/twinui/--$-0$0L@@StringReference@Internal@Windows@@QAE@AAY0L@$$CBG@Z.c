/*
 * XREFs of ??$?0$0L@@StringReference@Internal@Windows@@QAE@AAY0L@$$CBG@Z @ 0x102FC367
 * Callers:
 *     ?_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FD68E (-_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[11])
{
  if ( WindowsCreateStringReference(L"bannerOnly", 0xAu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
