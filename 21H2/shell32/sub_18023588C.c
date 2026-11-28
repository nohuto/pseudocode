/*
 * XREFs of sub_18023588C @ 0x18023588C
 * Callers:
 *     sub_180024E80 @ 0x180024E80 (sub_180024E80.c)
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 *     sub_180428B60 @ 0x180428B60 (sub_180428B60.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18023588C(const PROPVARIANT *a1)
{
  return PropVariantToStringWithDefault(a1, 0LL) != 0LL;
}
