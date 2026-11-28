/*
 * XREFs of sub_18005B0C4 @ 0x18005B0C4
 * Callers:
 *     sub_18005B008 @ 0x18005B008 (sub_18005B008.c)
 *     sub_18013F890 @ 0x18013F890 (sub_18013F890.c)
 *     sub_18013F958 @ 0x18013F958 (sub_18013F958.c)
 *     sub_18027BF44 @ 0x18027BF44 (sub_18027BF44.c)
 *     sub_1805A0930 @ 0x1805A0930 (sub_1805A0930.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C614C @ 0x1800C614C (sub_1800C614C.c)
 */

__int64 __fastcall sub_18005B0C4(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  *(_BYTE *)(a2 + 4) = 0;
  sub_1800C614C(a1 + 40, a2 + 40);
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 76);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(a1 + 144) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(a1 + 160) = *(_OWORD *)(a2 + 160);
  *(_OWORD *)(a1 + 176) = *(_OWORD *)(a2 + 176);
  *(_OWORD *)(a1 + 192) = *(_OWORD *)(a2 + 192);
  *(_OWORD *)(a1 + 208) = *(_OWORD *)(a2 + 208);
  sub_180058960(a1 + 224);
  *(_QWORD *)(a1 + 224) = *(_QWORD *)(a2 + 224);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  return a1;
}
