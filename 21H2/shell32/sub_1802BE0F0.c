/*
 * XREFs of sub_1802BE0F0 @ 0x1802BE0F0
 * Callers:
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 *     sub_1802C2308 @ 0x1802C2308 (sub_1802C2308.c)
 *     sub_180405174 @ 0x180405174 (sub_180405174.c)
 *     sub_180405B68 @ 0x180405B68 (sub_180405B68.c)
 *     sub_180406934 @ 0x180406934 (sub_180406934.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BE0F0(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x20u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
