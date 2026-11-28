/*
 * XREFs of sub_18051E810 @ 0x18051E810
 * Callers:
 *     <none>
 * Callees:
 *     sub_18051D44C @ 0x18051D44C (sub_18051D44C.c)
 */

LRESULT __fastcall sub_18051E810(__int64 a1)
{
  LRESULT result; // rax

  result = sub_18051D44C(a1);
  *(_DWORD *)(a1 + 992) = 1;
  return result;
}
