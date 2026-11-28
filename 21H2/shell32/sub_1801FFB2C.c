/*
 * XREFs of sub_1801FFB2C @ 0x1801FFB2C
 * Callers:
 *     sub_1800E8FE8 @ 0x1800E8FE8 (sub_1800E8FE8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FFB2C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  result = a1;
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
