/*
 * XREFs of sub_1800DA944 @ 0x1800DA944
 * Callers:
 *     sub_1800DA860 @ 0x1800DA860 (sub_1800DA860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DA944(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1805C3750;
  *(_QWORD *)(a1 + 16) = off_1805C36F0;
  *(_QWORD *)(a1 + 24) = off_1805C36C0;
  *(_QWORD *)(a1 + 32) = off_1805C36A0;
  *(_QWORD *)(a1 + 40) = off_1805C3668;
  *(_QWORD *)(a1 + 48) = off_1805C3648;
  *(_QWORD *)(a1 + 56) = off_1805C3620;
  *(_QWORD *)(a1 + 64) = off_1805C35B8;
  *(_QWORD *)(a1 + 72) = off_1805C3590;
  result = a1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 272) = 0LL;
  return result;
}
