/*
 * XREFs of sub_18045FB94 @ 0x18045FB94
 * Callers:
 *     sub_18016496B @ 0x18016496B (sub_18016496B.c)
 *     sub_18016497D @ 0x18016497D (sub_18016497D.c)
 * Callees:
 *     sub_1800F90A4 @ 0x1800F90A4 (sub_1800F90A4.c)
 */

_BOOL8 __fastcall sub_18045FB94(__int64 a1)
{
  void **v1; // rbx
  _BOOL8 result; // rax

  v1 = (void **)(a1 + 544);
  result = sub_1800F90A4((void **)(a1 + 544));
  if ( *v1 )
    return sub_1800F90A4(v1);
  return result;
}
