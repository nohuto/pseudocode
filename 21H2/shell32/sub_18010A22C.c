/*
 * XREFs of sub_18010A22C @ 0x18010A22C
 * Callers:
 *     sub_18010A1F0 @ 0x18010A1F0 (sub_18010A1F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010A22C(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C56A0;
  *(_QWORD *)(a1 + 16) = off_1805C5650;
  *(_QWORD *)(a1 + 24) = off_1805C5628;
  *(_QWORD *)(a1 + 32) = off_1805C5600;
  *(_QWORD *)(a1 + 112) = off_1805C55D0;
  *(_QWORD *)(a1 + 120) = off_1805C5590;
  *(_QWORD *)(a1 + 128) = off_1805C5570;
  CoTaskMemFree(*(LPVOID *)(a1 + 144));
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  return sub_18010A2C0(a1);
}
