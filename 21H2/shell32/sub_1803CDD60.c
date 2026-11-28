/*
 * XREFs of sub_1803CDD60 @ 0x1803CDD60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1803CDFE0 @ 0x1803CDFE0 (sub_1803CDFE0.c)
 *     sub_1803CE20C @ 0x1803CE20C (sub_1803CE20C.c)
 */

__int64 __fastcall sub_1803CDD60(
        IUnknown *punkSite,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  IUnknown *v8; // rdi
  int v9; // eax
  _DWORD *v10; // rcx
  int v11; // eax

  v6 = 0;
  v8 = punkSite;
  if ( punkSite[4].lpVtbl )
  {
    if ( punkSite[2].lpVtbl )
    {
      if ( !a2 && !punk || !a6 || !a4 )
        return (unsigned int)-2147024809;
      if ( a2 )
      {
        v9 = sub_1803CDFE0(punkSite, a2, *a6);
        if ( v9 >= 0 )
        {
          v10 = (_DWORD *)sub_180049680((int *)v8[2].lpVtbl, v9);
          v10[4] = a4;
          v11 = a4 / HIDWORD(v8[5].lpVtbl);
          v10[8] = 1;
          v10[5] = v11;
          return v6;
        }
        punkSite = v8;
      }
      return (unsigned int)sub_1803CE20C(punkSite, punk, (__int64)a6);
    }
    return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
}
