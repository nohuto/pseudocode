/*
 * XREFs of sub_18048A100 @ 0x18048A100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_180491D14 @ 0x180491D14 (sub_180491D14.c)
 */

__int64 __fastcall sub_18048A100(__int64 a1)
{
  char v2; // cl
  unsigned int v3; // ebx

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x66u, (__int64)&unk_18066E498);
  *(_BYTE *)(a1 + 37) = 0;
  sub_180491D14(a1 - 8, 2LL, 0LL);
  v2 = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a1 + 36) = 0;
  v3 = v2 == 0 ? 0x8000000E : 0;
  if ( !v2 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x67u, (__int64)&unk_18066E498, v3);
  return v3;
}
