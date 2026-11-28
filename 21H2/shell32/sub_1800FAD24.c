/*
 * XREFs of sub_1800FAD24 @ 0x1800FAD24
 * Callers:
 *     sub_1800FAC40 @ 0x1800FAC40 (sub_1800FAC40.c)
 *     sub_1803F31EC @ 0x1803F31EC (sub_1803F31EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FAD24(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805C29A8;
  *(_QWORD *)(a1 + 8) = off_1805C2978;
  *(_QWORD *)(a1 + 16) = off_1805C2958;
  *(_QWORD *)(a1 + 24) = off_1805C2928;
  *(_QWORD *)(a1 + 40) = off_1805C2900;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
