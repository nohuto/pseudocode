/*
 * XREFs of sub_1802BE148 @ 0x1802BE148
 * Callers:
 *     sub_1802C51B0 @ 0x1802C51B0 (sub_1802C51B0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BE148(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
