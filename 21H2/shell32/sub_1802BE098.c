/*
 * XREFs of sub_1802BE098 @ 0x1802BE098
 * Callers:
 *     sub_1802C51B0 @ 0x1802C51B0 (sub_1802C51B0.c)
 *     sub_18032EB18 @ 0x18032EB18 (sub_18032EB18.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BE098(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Cu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
