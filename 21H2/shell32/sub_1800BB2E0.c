/*
 * XREFs of sub_1800BB2E0 @ 0x1800BB2E0
 * Callers:
 *     sub_1800BB200 @ 0x1800BB200 (sub_1800BB200.c)
 *     sub_18031F398 @ 0x18031F398 (sub_18031F398.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BB2E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 80) = 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)a1 = &off_1805C0B68;
  *(_QWORD *)(a1 + 8) = off_1805C0B28;
  *(_QWORD *)(a1 + 16) = off_1805C0B00;
  *(_QWORD *)(a1 + 24) = off_1805C0AE0;
  *(_QWORD *)(a1 + 32) = off_1805C0AC0;
  *(_QWORD *)(a1 + 40) = off_1805C0AA0;
  *(_QWORD *)(a1 + 48) = off_1805C0A78;
  *(_QWORD *)(a1 + 56) = off_1805C0A50;
  *(_QWORD *)(a1 + 64) = off_1805C0A20;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 144) = a1 + 24;
  result = a1;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = a2;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_BYTE *)(a1 + 208) = 0;
  return result;
}
