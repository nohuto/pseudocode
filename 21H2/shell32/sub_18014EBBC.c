/*
 * XREFs of sub_18014EBBC @ 0x18014EBBC
 * Callers:
 *     sub_18014EF34 @ 0x18014EF34 (sub_18014EF34.c)
 *     sub_18014F628 @ 0x18014F628 (sub_18014F628.c)
 * Callees:
 *     sub_18014EBE8 @ 0x18014EBE8 (sub_18014EBE8.c)
 */

_WORD *sub_18014EBBC()
{
  _WORD *result; // rax
  _WORD *v1; // rdx

  for ( result = (_WORD *)sub_18014EBE8(); result != v1 && (*result == 92 || *result == 47); ++result )
    ;
  return result;
}
