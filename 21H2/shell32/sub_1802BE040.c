/*
 * XREFs of sub_1802BE040 @ 0x1802BE040
 * Callers:
 *     sub_1802C51B0 @ 0x1802C51B0 (sub_1802C51B0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BE040(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"The string is too long.", 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
