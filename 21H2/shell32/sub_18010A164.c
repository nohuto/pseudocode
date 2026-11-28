/*
 * XREFs of sub_18010A164 @ 0x18010A164
 * Callers:
 *     sub_18010A080 @ 0x18010A080 (sub_18010A080.c)
 * Callees:
 *     sub_18010A35C @ 0x18010A35C (sub_18010A35C.c)
 */

__int64 sub_18010A164()
{
  __int64 v0; // rcx

  sub_18010A35C();
  *(_BYTE *)(v0 + 684) = 1;
  *(_QWORD *)(v0 + 16) = off_1805C5650;
  *(_QWORD *)v0 = &off_1805C56A0;
  *(_QWORD *)(v0 + 24) = off_1805C5628;
  *(_QWORD *)(v0 + 32) = off_1805C5600;
  *(_QWORD *)(v0 + 112) = off_1805C55D0;
  *(_QWORD *)(v0 + 120) = off_1805C5590;
  *(_QWORD *)(v0 + 128) = off_1805C5570;
  *(_QWORD *)(v0 + 144) = 0LL;
  *(_QWORD *)(v0 + 152) = 0LL;
  *(_DWORD *)(v0 + 160) = 0;
  *(_WORD *)(v0 + 164) = 0;
  return v0;
}
