/*
 * XREFs of sub_1802BE1A0 @ 0x1802BE1A0
 * Callers:
 *     sub_1802C5E00 @ 0x1802C5E00 (sub_1802C5E00.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1802BE1A0(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Only HTTP, HTTPS, and MS-WINDOWS-STORE URIs may be used as fallback URI.",
         0x48u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
