/*
 * XREFs of sub_180311240 @ 0x180311240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180311240(__int64 a1, PWSTR *a2)
{
  return PSFormatForDisplayAlloc(
           (const PROPERTYKEY *const)(a1 + 12),
           (const PROPVARIANT *const)(a1 + 72),
           *(PROPDESC_FORMAT_FLAGS *)(a1 + 32),
           a2);
}
