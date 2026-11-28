/*
 * XREFs of sub_180274DD8 @ 0x180274DD8
 * Callers:
 *     sub_180273880 @ 0x180273880 (sub_180273880.c)
 * Callees:
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_18007A4D0 @ 0x18007A4D0 (sub_18007A4D0.c)
 */

__int64 __fastcall sub_180274DD8(__int64 a1, __int64 a2, int *a3)
{
  int v5; // edi
  int v6; // ebp
  int v7; // ebx
  int v8; // eax
  int v9; // ebx
  int v10; // esi
  int v11; // esi
  __int64 result; // rax
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 nNumerator; // [rsp+58h] [rbp+10h] BYREF

  nNumerator = a2;
  sub_18007A4D0(*(_QWORD *)(a1 + 40), &nNumerator, &v13);
  v5 = MulDiv(0, nNumerator, 96);
  v6 = MulDiv(0, v13, 96);
  v7 = MulDiv(96, nNumerator, 96);
  v8 = MulDiv(96, v13, 96);
  v9 = v7 - v5;
  LODWORD(nNumerator) = 7;
  *a3 = v9;
  v10 = v8;
  a3[1] = v8 - v6;
  a3[2] = v9 / 2;
  sub_180079C90(*(_QWORD *)(a1 + 40), 0LL, (int *)&nNumerator);
  v11 = v10 - nNumerator;
  a3[6] = -1;
  result = 0LL;
  a3[3] = v11 - v6;
  return result;
}
