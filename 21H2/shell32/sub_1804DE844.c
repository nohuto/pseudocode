/*
 * XREFs of sub_1804DE844 @ 0x1804DE844
 * Callers:
 *     sub_1804DD684 @ 0x1804DD684 (sub_1804DD684.c)
 *     sub_1804DD850 @ 0x1804DD850 (sub_1804DD850.c)
 *     sub_1804DDC34 @ 0x1804DDC34 (sub_1804DDC34.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1804DE844(_WORD *a1)
{
  while ( *a1 && *a1 <= 0x20u )
    ++a1;
  return a1;
}
