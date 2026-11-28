/*
 * XREFs of sub_18048A59C @ 0x18048A59C
 * Callers:
 *     sub_180490378 @ 0x180490378 (sub_180490378.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1804893E8 @ 0x1804893E8 (sub_1804893E8.c)
 *     sub_18048C360 @ 0x18048C360 (sub_18048C360.c)
 *     sub_18048F770 @ 0x18048F770 (sub_18048F770.c)
 */

__int64 __fastcall sub_18048A59C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  LPVOID v8; // rax
  void *v9; // rdi
  HRESULT v10; // ebx

  *ppv = 0LL;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0x4Bu, (__int64)&unk_18066E498);
  v8 = sub_180114470(0x58uLL);
  if ( v8 )
    v9 = (void *)sub_1804893E8((__int64)v8);
  else
    v9 = 0LL;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_12:
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x4Cu, (__int64)&unk_18066E498, v10);
    return (unsigned int)v10;
  }
  v10 = sub_18048F770(v9, a1, a2, a3);
  if ( v10 >= 0 )
    v10 = QISearch(v9, &stru_1805D2990, &stru_1806366D0, ppv);
  sub_18048C360(v9);
  if ( v10 < 0 )
    goto LABEL_12;
  return (unsigned int)v10;
}
