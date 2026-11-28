/*
 * XREFs of sub_1802BF2FC @ 0x1802BF2FC
 * Callers:
 *     sub_1802BE248 @ 0x1802BE248 (sub_1802BE248.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1802BF28C @ 0x1802BF28C (sub_1802BF28C.c)
 *     sub_1802BF370 @ 0x1802BF370 (sub_1802BF370.c)
 */

__int64 __fastcall sub_1802BF2FC(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  if ( sub_1800981D0(a2, &xmmword_18064F1C0) )
    goto LABEL_4;
  result = sub_1802BF28C(a1 + 8, a2);
  if ( (_DWORD)result != -2147467262 )
    return result;
  a1 += 80LL;
  if ( !sub_1800981D0(a2, &xmmword_1806348D8) )
    return sub_1802BF370(a1 + 8, a2);
LABEL_4:
  *v4 = a1;
  return 0LL;
}
