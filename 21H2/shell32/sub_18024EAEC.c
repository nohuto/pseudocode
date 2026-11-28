/*
 * XREFs of sub_18024EAEC @ 0x18024EAEC
 * Callers:
 *     sub_180542528 @ 0x180542528 (sub_180542528.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18024EAEC(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805BE0E0;
  *(_QWORD *)(a1 + 8) = off_1805BE0C0;
  *(_QWORD *)(a1 + 16) = off_1805BE098;
  result = a1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_DWORD *)(a1 + 56) = a2;
  *(IID *)(a1 + 40) = stru_180625EE0;
  return result;
}
