/*
 * XREFs of sub_1803505C8 @ 0x1803505C8
 * Callers:
 *     sub_180353E64 @ 0x180353E64 (sub_180353E64.c)
 *     sub_180355448 @ 0x180355448 (sub_180355448.c)
 * Callees:
 *     sub_18002F890 @ 0x18002F890 (sub_18002F890.c)
 *     sub_1800BD2D8 @ 0x1800BD2D8 (sub_1800BD2D8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180352780 @ 0x180352780 (sub_180352780.c)
 */

__int64 __fastcall sub_1803505C8(__int64 a1, void **a2)
{
  int v3; // edi
  _QWORD *v4; // rax
  LPVOID v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_180114470(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &off_1805E0268;
    *((_DWORD *)v4 + 2) = 1;
    v4[3] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( sub_1800BD2D8((__int64 *)v5 + 3) )
    {
      v3 = sub_18002F890(0LL, (__int64)&xmmword_180622258, &stru_180622640, (void **)v5 + 2);
      if ( v3 >= 0 )
        v3 = QISearch(v5, &stru_1805D1670, &stru_180635B90, a2);
    }
    else
    {
      v3 = -2147467259;
    }
    sub_180352780(v5);
  }
  return (unsigned int)v3;
}
