/*
 * XREFs of sub_18046D8A4 @ 0x18046D8A4
 * Callers:
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 *     sub_1802B7FB4 @ 0x1802B7FB4 (sub_1802B7FB4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804622D4 @ 0x1804622D4 (sub_1804622D4.c)
 *     sub_180467030 @ 0x180467030 (sub_180467030.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046D8A4(IUnknown *a1, __int64 a2, const WCHAR *a3, const IID *a4, void **ppv)
{
  HRESULT v9; // ebx
  LPVOID v10; // rax
  LPWSTR *v11; // rdi

  *ppv = 0LL;
  v9 = -2147024882;
  v10 = sub_180114470(0x368uLL);
  if ( v10 )
    v11 = (LPWSTR *)sub_1804622D4((__int64)v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( a3 )
      v9 = SHStrDupW(a3, v11 + 25);
    else
      v9 = 0;
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805D2710, a4, ppv);
    sub_180467030(v11);
  }
  return (unsigned int)v9;
}
