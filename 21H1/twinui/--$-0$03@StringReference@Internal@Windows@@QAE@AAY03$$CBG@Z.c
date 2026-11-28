/*
 * XREFs of ??$?0$03@StringReference@Internal@Windows@@QAE@AAY03$$CBG@Z @ 0x102FC267
 * Callers:
 *     ?AddAudioElement@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z @ 0x102FC6A0 (-AddAudioElement@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@@Z.c)
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[4])
{
  if ( WindowsCreateStringReference(L"src", 3u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
