/*
 * XREFs of sub_1800FFB5C @ 0x1800FFB5C
 * Callers:
 *     sub_1800FF9D0 @ 0x1800FF9D0 (sub_1800FF9D0.c)
 *     sub_1803DBCF0 @ 0x1803DBCF0 (sub_1803DBCF0.c)
 * Callees:
 *     sub_1800FFC40 @ 0x1800FFC40 (sub_1800FFC40.c)
 *     sub_1800FFCA0 @ 0x1800FFCA0 (sub_1800FFCA0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800FFB5C(__int64 a1, __int64 a2, unsigned int a3, void **a4)
{
  char *v8; // rbx
  HRESULT v9; // edi

  *a4 = 0LL;
  v8 = (char *)sub_180114470(48LL, &unk_180704D38);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &off_1805C3460;
    *((_DWORD *)v8 + 7) = 0;
    *((_DWORD *)v8 + 8) = 0;
    *((_QWORD *)v8 + 5) = 0LL;
    *(IID *)(v8 + 12) = stru_180625EE0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_1800FFCA0(v8, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = QISearch(v8, &stru_1805C3440, &stru_180622F50, a4);
    sub_1800FFC40(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
