/*
 * XREFs of sub_180051160 @ 0x180051160
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_1801295B8 @ 0x1801295B8 (sub_1801295B8.c)
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180051160(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = &off_1805B4988;
  sub_180089334(a1 + 8, a1, a1 + 96, 0LL);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
