/*
 * XREFs of sub_1803779F4 @ 0x1803779F4
 * Callers:
 *     sub_18037785C @ 0x18037785C (sub_18037785C.c)
 *     sub_180377918 @ 0x180377918 (sub_180377918.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803779F4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805D83A8;
  *(_QWORD *)(a1 + 16) = off_1805D8F78;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &off_1805E1690;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(IID *)(a1 + 28) = stru_180625EE0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 16) = off_1805E16C0;
  *(_QWORD *)(a1 + 80) = off_1805E1670;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
