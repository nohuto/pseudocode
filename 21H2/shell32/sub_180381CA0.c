/*
 * XREFs of sub_180381CA0 @ 0x180381CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180381C30 @ 0x180381C30 (sub_180381C30.c)
 *     sub_180385158 @ 0x180385158 (sub_180385158.c)
 *     sub_180388788 @ 0x180388788 (sub_180388788.c)
 */

__int64 __fastcall sub_180381CA0(__int64 a1, __int64 a2, __int64 a3, const ITEMIDLIST *a4, int a5, int a6)
{
  int i; // esi
  int *v9; // rcx
  __int64 v10; // rbx
  _QWORD *v12; // rbx
  bool v13; // zf
  __int64 v14; // rsi
  int v15; // edi

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v9 = *(int **)(a1 + 80);
      v10 = v9 ? sub_180049680(v9, i) : 0LL;
      if ( !v10 )
        break;
      if ( ILIsEqual(*(LPCITEMIDLIST *)(v10 + 24), a4) )
        return sub_180385158((void **)v10, a4, a5, a6);
    }
  }
  v12 = sub_1800B8AC0(0x450uLL);
  if ( v12 )
  {
    v13 = *(_DWORD *)(a1 + 144) == 0;
    *v12 = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 272) = -1;
    *((_DWORD *)v12 + 10) = v13;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v14 = a1 - 16;
    v15 = sub_180385158((void **)v12, a4, a5, a6);
    if ( v15 >= 0 )
    {
      v15 = sub_180388788(v14, v12);
      if ( v15 >= 0 )
        v12 = 0LL;
    }
    if ( v12 )
      sub_180381C30(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
