/*
 * XREFs of sub_1804A4D34 @ 0x1804A4D34
 * Callers:
 *     sub_1804A4BC4 @ 0x1804A4BC4 (sub_1804A4BC4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804A3270 @ 0x1804A3270 (sub_1804A3270.c)
 */

__int64 __fastcall sub_1804A4D34(IUnknown *punk, __int64 a2, IUnknown *a3, __int64 a4, IID *riid, void **ppv)
{
  unsigned int v8; // edi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx

  v8 = -2147024882;
  *ppv = 0LL;
  v9 = (IUnknown **)sub_180114470(0x30uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    v9[3] = 0LL;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *v9 = (IUnknown *)&off_1805EE6D0;
    *((_DWORD *)v9 + 2) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    IUnknown_Set(v10 + 3, punk);
    IUnknown_Set(v10 + 2, 0LL);
    IUnknown_Set(v10 + 4, a3);
    IUnknown_Set(v10 + 5, 0LL);
    v8 = QISearch(v10, &stru_1805D1AD0, riid, ppv);
    sub_1804A3270((__int64)v10);
  }
  return v8;
}
