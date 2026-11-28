/*
 * XREFs of sub_1803F3AE4 @ 0x1803F3AE4
 * Callers:
 *     sub_1803FADA0 @ 0x1803FADA0 (sub_1803FADA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803F3AE4(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 160) = -1;
  *(_QWORD *)a1 = off_1805E58F8;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805E5968;
  *(_QWORD *)(a1 + 16) = off_1805E5838;
  *(_QWORD *)(a1 + 24) = off_1805E5860;
  *(_QWORD *)(a1 + 32) = off_1805E5888;
  *(_QWORD *)(a1 + 40) = off_1805E58B0;
  *(_QWORD *)(a1 + 48) = off_1805E59D0;
  *(_QWORD *)(a1 + 64) = off_1805E5A00;
  *(_DWORD *)(a1 + 72) = 1;
  *(_DWORD *)(a1 + 152) = 1;
  result = a1;
  *(_DWORD *)(a1 + 172) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
