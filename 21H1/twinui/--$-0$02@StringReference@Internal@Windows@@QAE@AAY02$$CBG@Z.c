/*
 * XREFs of ??$?0$02@StringReference@Internal@Windows@@QAE@AAY02$$CBG@Z @ 0x1032246B
 * Callers:
 *     ?_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PBG@Z @ 0x10327D7E (-_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU-$IVector@PAUHSTRING__@@@Collections@F.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[3])
{
  if ( WindowsCreateStringReference(L"*.", 2u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
