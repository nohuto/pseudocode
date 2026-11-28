/*
 * XREFs of sub_18037E568 @ 0x18037E568
 * Callers:
 *     sub_18037CD90 @ 0x18037CD90 (sub_18037CD90.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037D7AC @ 0x18037D7AC (sub_18037D7AC.c)
 *     sub_18037DC20 @ 0x18037DC20 (sub_18037DC20.c)
 */

__int64 __fastcall sub_18037E568(__int64 a1, __int64 a2, unsigned __int16 *a3, const IID *a4, void **ppv)
{
  __int64 *v9; // rax
  __int64 *v10; // rbx
  int v11; // edi

  *ppv = 0LL;
  v9 = (__int64 *)sub_1800B8AC0(0x28uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0LL;
    v9[4] = 0LL;
    *v9 = (__int64)&off_1805E1BD0;
    *((_DWORD *)v9 + 2) = 1;
    v9[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = sub_18037D7AC(v10, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &stru_1805D1AD0, a4, ppv);
    sub_18037DC20((volatile signed __int32 *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
