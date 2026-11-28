/*
 * XREFs of sub_18030CB54 @ 0x18030CB54
 * Callers:
 *     sub_18030CC38 @ 0x18030CC38 (sub_18030CC38.c)
 *     sub_18042B898 @ 0x18042B898 (sub_18042B898.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18030DF1C @ 0x18030DF1C (sub_18030DF1C.c)
 *     sub_18030E210 @ 0x18030E210 (sub_18030E210.c)
 */

__int64 __fastcall sub_18030CB54(int a1, __int64 a2, __int64 a3, int a4, int a5, int a6, void **ppv)
{
  _QWORD *v9; // rax
  int v10; // r8d
  int v11; // r9d
  void *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v9 = sub_1800B8AC0(0x70uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 2) = 1;
    *v9 = &off_1805DBBE0;
    *((_DWORD *)v9 + 8) = 7;
    v9[9] = 0LL;
    v9[10] = 0LL;
    v9[2] = 0LL;
    v9[8] = 0LL;
    *((_DWORD *)v9 + 10) = 7;
    *((_DWORD *)v9 + 11) = 9;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_18030DF1C((_DWORD)v12, a1, v10, v11, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_1805D10C0, &stru_180634D80, ppv);
    sub_18030E210(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
