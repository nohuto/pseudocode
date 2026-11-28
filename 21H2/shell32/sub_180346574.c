/*
 * XREFs of sub_180346574 @ 0x180346574
 * Callers:
 *     sub_180341B80 @ 0x180341B80 (sub_180341B80.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180343EB0 @ 0x180343EB0 (sub_180343EB0.c)
 */

__int64 __fastcall sub_180346574(__int64 a1, unsigned __int16 *a2, __int64 a3, void **a4)
{
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  v7 = (__int64 *)sub_1800B8AC0(0x28uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = (__int64)off_1805DF9A8;
    v7[1] = (__int64)off_1805DF988;
    v7[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = sub_18004BD04(a2, v8 + 4);
    if ( v10 >= 0 )
      v10 = QISearch(v8, &stru_1805D14D0, &stru_18061F1D8, a4);
    sub_180343EB0((volatile signed __int32 *)v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
