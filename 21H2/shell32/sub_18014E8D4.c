/*
 * XREFs of sub_18014E8D4 @ 0x18014E8D4
 * Callers:
 *     sub_18014A128 @ 0x18014A128 (sub_18014A128.c)
 *     sub_18014A6AC @ 0x18014A6AC (sub_18014A6AC.c)
 * Callees:
 *     sub_18004052C @ 0x18004052C (sub_18004052C.c)
 */

__int64 __fastcall sub_18014E8D4(__int64 *a1)
{
  __int64 result; // rax

  result = sub_18004052C(0x30uLL);
  *(_QWORD *)result = result;
  *(_QWORD *)(result + 8) = result;
  *(_QWORD *)(result + 16) = result;
  *(_WORD *)(result + 24) = 257;
  *a1 = result;
  return result;
}
