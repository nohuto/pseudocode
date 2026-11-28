/*
 * XREFs of sub_180267340 @ 0x180267340
 * Callers:
 *     sub_18026239C @ 0x18026239C (sub_18026239C.c)
 *     sub_180267310 @ 0x180267310 (sub_180267310.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802608F4 @ 0x1802608F4 (sub_1802608F4.c)
 *     sub_1802634C0 @ 0x1802634C0 (sub_1802634C0.c)
 *     sub_180264ED0 @ 0x180264ED0 (sub_180264ED0.c)
 */

__int64 __fastcall sub_180267340(__int64 a1, int a2, int a3, __int64 a4, IID *riid, void **ppv)
{
  int v9; // ebx
  LPVOID v10; // rax
  void *v11; // rdi

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = sub_180114470(0xB0uLL);
  if ( v10 )
    v11 = (void *)sub_1802608F4((__int64)v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( a3 )
      v9 = sub_1802634C0((__int64)v11);
    else
      v9 = 0;
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805D0770, riid, ppv);
    sub_180264ED0((volatile signed __int32 *)v11);
  }
  return (unsigned int)v9;
}
