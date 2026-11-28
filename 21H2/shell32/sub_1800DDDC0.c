/*
 * XREFs of sub_1800DDDC0 @ 0x1800DDDC0
 * Callers:
 *     sub_180157110 @ 0x180157110 (sub_180157110.c)
 *     sub_180157120 @ 0x180157120 (sub_180157120.c)
 *     sub_180157130 @ 0x180157130 (sub_180157130.c)
 *     sub_180157140 @ 0x180157140 (sub_180157140.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DDDC0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 224));
}
