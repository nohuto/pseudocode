/*
 * XREFs of sub_180323864 @ 0x180323864
 * Callers:
 *     sub_18033BA90 @ 0x18033BA90 (sub_18033BA90.c)
 * Callees:
 *     sub_1800BD2D8 @ 0x1800BD2D8 (sub_1800BD2D8.c)
 *     sub_18011EF58 @ 0x18011EF58 (sub_18011EF58.c)
 *     sub_180323694 @ 0x180323694 (sub_180323694.c)
 *     sub_18032776C @ 0x18032776C (sub_18032776C.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_180323864(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx
  int v4; // esi

  v2 = sub_18011EF58();
  sub_180323694((_DWORD *)(a1 + 120), v3, v2 == 0 ? 2 : 0);
  DirectUI::NativeHWNDHost::NativeHWNDHost((DirectUI::NativeHWNDHost *)a1);
  *(_QWORD *)(a1 + 80) = off_1805D5380;
  *(_QWORD *)(a1 + 88) = &off_1805CB970;
  *(_QWORD *)(a1 + 96) = 0LL;
  SHGetThreadRef((IUnknown **)(a1 + 96));
  *(_QWORD *)a1 = &off_1805DE940;
  *(_QWORD *)(a1 + 48) = off_1805DE910;
  *(_QWORD *)(a1 + 56) = off_1805DE8F0;
  *(_QWORD *)(a1 + 64) = off_1805DE8C8;
  *(_QWORD *)(a1 + 72) = off_1805DE8A0;
  *(_QWORD *)(a1 + 80) = off_1805DE870;
  *(_QWORD *)(a1 + 88) = &off_1805DE868;
  *(_QWORD *)(a1 + 104) = off_1805DE800;
  *(_QWORD *)(a1 + 112) = off_1805DE7D0;
  *(_DWORD *)(a1 + 136) = 1;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_DWORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 244) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 260) = 2LL;
  *(_QWORD *)(a1 + 268) = 0LL;
  *(_QWORD *)(a1 + 276) = 0LL;
  *(_QWORD *)(a1 + 284) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_BYTE *)(a1 + 312) = 1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 376) = 1;
  v4 = CvInitialize();
  if ( v4 < 0 )
    CvUninitialize();
  *(_DWORD *)(a1 + 132) = v4;
  sub_1800BD2D8((__int64 *)(a1 + 208));
  byte_180706F28 = sub_18032776C();
  return a1;
}
