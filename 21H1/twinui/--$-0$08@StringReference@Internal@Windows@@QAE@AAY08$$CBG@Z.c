/*
 * XREFs of ??$?0$08@StringReference@Internal@Windows@@QAE@AAY08$$CBG@Z @ 0x102FC335
 * Callers:
 *     ?SetLongDuration@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FCD00 (-SetLongDuration@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[9])
{
  if ( WindowsCreateStringReference(L"duration", 8u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
