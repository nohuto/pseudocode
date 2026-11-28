/*
 * XREFs of sub_1800851C8 @ 0x1800851C8
 * Callers:
 *     sub_180085104 @ 0x180085104 (sub_180085104.c)
 *     sub_180537434 @ 0x180537434 (sub_180537434.c)
 *     sub_1805424A8 @ 0x1805424A8 (sub_1805424A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800851C8(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805BE0E0;
  *(_QWORD *)(a1 + 8) = off_1805BE0C0;
  *(_QWORD *)(a1 + 16) = off_1805BE098;
  result = a1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_DWORD *)(a1 + 56) = 0;
  *(IID *)(a1 + 40) = stru_180625EE0;
  return result;
}
