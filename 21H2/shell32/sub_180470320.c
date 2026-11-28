/*
 * XREFs of sub_180470320 @ 0x180470320
 * Callers:
 *     SHELL32_CreateSharePointView_0 @ 0x180473A50 (SHELL32_CreateSharePointView_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180470320(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = off_1805EB938;
  *(_QWORD *)(a1 + 8) = off_1805EB9B8;
  *(_QWORD *)(a1 + 16) = off_1805EB9F0;
  *(_QWORD *)(a1 + 24) = off_1805EBA80;
  *(_QWORD *)(a1 + 32) = off_1805EBAA0;
  *(_QWORD *)(a1 + 40) = off_1805EBAC0;
  *(_QWORD *)(a1 + 48) = off_1805EB8A8;
  *(_QWORD *)(a1 + 56) = off_1805EB8C8;
  *(_QWORD *)(a1 + 64) = off_1805EB8E8;
  *(_QWORD *)(a1 + 72) = off_1805EB908;
  result = a1;
  *(_DWORD *)(a1 + 1884) = 0;
  *(_QWORD *)(a1 + 1904) = 0LL;
  *(_QWORD *)(a1 + 1872) = 0LL;
  *(_QWORD *)(a1 + 1888) = 0LL;
  *(_QWORD *)(a1 + 1896) = 0LL;
  return result;
}
