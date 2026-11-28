/*
 * XREFs of ??$?0$0L@@StringReference@Internal@Windows@@QEAA@AEAY0L@$$CBG@Z @ 0x1802EB5AC
 * Callers:
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1802ECCB4 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[11])
{
  if ( WindowsCreateStringReference(L"bannerOnly", 0xAu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
