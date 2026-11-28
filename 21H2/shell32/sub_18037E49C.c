/*
 * XREFs of sub_18037E49C @ 0x18037E49C
 * Callers:
 *     sub_18037D3A0 @ 0x18037D3A0 (sub_18037D3A0.c)
 *     sub_18037D4C0 @ 0x18037D4C0 (sub_18037D4C0.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037DBF0 @ 0x18037DBF0 (sub_18037DBF0.c)
 */

__int64 __fastcall sub_18037E49C(__int64 a1, unsigned __int16 *a2, const IID *a3, void **a4)
{
  int v8; // edi
  __int64 *v9; // rax
  __int64 *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (__int64 *)sub_1800B8AC0(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = (__int64)off_1805E1A50;
    v9[1] = (__int64)off_1805E1A30;
    v9[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = sub_18004BD04(a2, v10 + 4);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_1805D14D0, a3, a4);
    sub_18037DBF0((volatile signed __int32 *)v10);
  }
  return (unsigned int)v8;
}
