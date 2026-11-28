/*
 * XREFs of sub_180027D60 @ 0x180027D60
 * Callers:
 *     sub_180027890 @ 0x180027890 (sub_180027890.c)
 * Callees:
 *     sub_180027E20 @ 0x180027E20 (sub_180027E20.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_180027D60(int a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  _DWORD *v8; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (_DWORD *)sub_1800B8AC0(0x118uLL);
  if ( v8 )
  {
    v8[66] = 1;
    *(_QWORD *)v8 = off_1805BA6C0;
    v8[67] = a1;
    *((_QWORD *)v8 + 34) = a2;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = QISearch(v8, &stru_1805BA6A0, &stru_18061D4E0, a4);
    sub_180027E20(v8);
  }
  return v7;
}
