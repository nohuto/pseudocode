/*
 * XREFs of ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18028B180
 * Callers:
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z @ 0x18028CB98 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPrope.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18040DBF8 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x23u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
