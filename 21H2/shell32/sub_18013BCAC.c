/*
 * XREFs of sub_18013BCAC @ 0x18013BCAC
 * Callers:
 *     sub_18013FE1C @ 0x18013FE1C (sub_18013FE1C.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 */

_QWORD *__fastcall sub_18013BCAC(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rax
  std::_Ref_count_base *v4; // rcx

  a1[7] = 0LL;
  *a1 = off_1805CF0D8;
  v3 = *a2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[1] = v3;
  a1[2] = a2[1];
  a1[3] = a2[2];
  a2[1] = 0LL;
  a2[2] = 0LL;
  a1[7] = a1;
  v4 = (std::_Ref_count_base *)a2[2];
  if ( v4 )
    sub_180113720(v4);
  return a1;
}
