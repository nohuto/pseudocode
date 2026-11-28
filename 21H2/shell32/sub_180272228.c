/*
 * XREFs of sub_180272228 @ 0x180272228
 * Callers:
 *     sub_180272114 @ 0x180272114 (sub_180272114.c)
 *     SHELL32_744 @ 0x180272D70 (SHELL32_744.c)
 *     sub_18027F6B0 @ 0x18027F6B0 (sub_18027F6B0.c)
 *     SHELL32_876 @ 0x180289B60 (SHELL32_876.c)
 *     SHELL32_877 @ 0x180289F40 (SHELL32_877.c)
 *     sub_180343D00 @ 0x180343D00 (sub_180343D00.c)
 *     sub_18037DB20 @ 0x18037DB20 (sub_18037DB20.c)
 *     sub_1803E6CC0 @ 0x1803E6CC0 (sub_1803E6CC0.c)
 *     sub_180478DE0 @ 0x180478DE0 (sub_180478DE0.c)
 *     sub_1804CAE7C @ 0x1804CAE7C (sub_1804CAE7C.c)
 *     sub_1804CB2E0 @ 0x1804CB2E0 (sub_1804CB2E0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802727D0 @ 0x1802727D0 (sub_1802727D0.c)
 *     sub_1802728B8 @ 0x1802728B8 (sub_1802728B8.c)
 */

__int64 __fastcall sub_180272228(int a1, int a2, int a3, __int64 a4, int a5, IID *riid, void **ppv)
{
  _QWORD *v11; // rax
  void *v12; // rbx
  HRESULT v13; // edi

  *ppv = 0LL;
  v11 = sub_1800B8AC0(0x38uLL);
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *v11 = off_1805D8158;
    v11[1] = off_1805D80C8;
    v11[4] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = sub_1802728B8((_DWORD)v12, a1, a2, a3, a4, a5);
    if ( v13 >= 0 )
      v13 = QISearch(v12, &stru_1805D0830, riid, ppv);
    sub_1802727D0(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
