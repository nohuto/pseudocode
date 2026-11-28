/*
 * XREFs of sub_18059D6B4 @ 0x18059D6B4
 * Callers:
 *     sub_18059DA50 @ 0x18059DA50 (sub_18059DA50.c)
 *     sub_18059EBC0 @ 0x18059EBC0 (sub_18059EBC0.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18059D6B4(__int64 a1)
{
  _WORD *v1; // rdx
  _WORD *result; // rax
  char v3; // cl

  v1 = *(_WORD **)(a1 + 104);
  result = 0LL;
  if ( !v1 || (v3 = 0, !*v1) )
    v3 = 1;
  if ( !v3 )
    return v1;
  return result;
}
