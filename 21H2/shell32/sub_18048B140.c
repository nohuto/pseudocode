/*
 * XREFs of sub_18048B140 @ 0x18048B140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180491D14 @ 0x180491D14 (sub_180491D14.c)
 */

__int64 __fastcall sub_18048B140(__int64 a1, _QWORD *a2)
{
  char v4; // cl
  unsigned int v5; // ebx
  _DWORD *v6; // rax

  *a2 = 0LL;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x68u, (__int64)&unk_18066E498);
  *(_BYTE *)(a1 + 37) = 0;
  sub_180491D14(a1 - 8, 2LL, 0LL);
  v4 = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a1 + 36) = 0;
  v5 = v4 == 0 ? 0x8000000E : 0;
  if ( v4 )
  {
    v6 = CoTaskMemAlloc(0x18uLL);
    if ( v6 )
    {
      v5 = 0;
      v6[4] = *(_DWORD *)(a1 + 56);
      *v6 = *(_DWORD *)(a1 + 40);
      *((_QWORD *)v6 + 1) = *(_QWORD *)(a1 + 48);
      *(_OWORD *)(a1 + 40) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      *a2 = v6;
      return v5;
    }
    v5 = -2147024882;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x69u, (__int64)&unk_18066E498, v5);
  return v5;
}
