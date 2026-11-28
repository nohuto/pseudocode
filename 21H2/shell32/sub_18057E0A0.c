/*
 * XREFs of sub_18057E0A0 @ 0x18057E0A0
 * Callers:
 *     sub_18057F210 @ 0x18057F210 (sub_18057F210.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_18057E0A0(HSTRING *string)
{
  if ( WindowsCreateStringReference(L"Windows.Launch", 0xEu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
