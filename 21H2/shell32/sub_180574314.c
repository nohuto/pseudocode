/*
 * XREFs of sub_180574314 @ 0x180574314
 * Callers:
 *     sub_180574400 @ 0x180574400 (sub_180574400.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_180588CE8 @ 0x180588CE8 (sub_180588CE8.c)
 */

HRESULT __fastcall sub_180574314(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // rdi
  LPVOID *v4; // rcx

  v1 = (*(_BYTE *)(a1 + 48) & 1) == 0;
  *(_QWORD *)a1 = &off_1805B52C8;
  v2 = a1 + 128;
  *(_QWORD *)(a1 + 8) = off_1805B52A0;
  *(_QWORD *)(a1 + 128) = off_1805B5240;
  *(_QWORD *)(a1 + 136) = off_1805B5218;
  *(_QWORD *)(a1 + 272) = &off_1805B51F8;
  if ( v1 )
    DestroyMenu(*(HMENU *)(a1 + 320));
  *(_QWORD *)(a1 + 272) = &off_1805B55E0;
  v4 = *(LPVOID **)(a1 + 280);
  if ( v4 )
  {
    sub_1800C5110(v4);
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  sub_180588CE8(v2);
  return sub_180569AD8(a1);
}
