/*
 * XREFs of sub_180529370 @ 0x180529370
 * Callers:
 *     sub_180529408 @ 0x180529408 (sub_180529408.c)
 *     sub_18052A538 @ 0x18052A538 (sub_18052A538.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180529370(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)a1 = off_1805F27A0;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  return result;
}
