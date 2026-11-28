/*
 * XREFs of sub_180206640 @ 0x180206640
 * Callers:
 *     sub_180537518 @ 0x180537518 (sub_180537518.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180206640(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805BE0E0;
  *(_QWORD *)(a1 + 8) = off_1805BE0C0;
  *(_QWORD *)(a1 + 16) = off_1805BE098;
  result = a1;
  *(_QWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 56) = 0;
  *(IID *)(a1 + 40) = stru_180625EE0;
  return result;
}
