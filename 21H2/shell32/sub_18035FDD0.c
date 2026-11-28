/*
 * XREFs of sub_18035FDD0 @ 0x18035FDD0
 * Callers:
 *     sub_18035FCE0 @ 0x18035FCE0 (sub_18035FCE0.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800F4140 @ 0x1800F4140 (sub_1800F4140.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 */

__int64 __fastcall sub_18035FDD0(__int64 a1, const WCHAR *a2)
{
  const WCHAR **v2; // rsi
  char **v3; // rbp
  int v5; // ebx
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const WCHAR **)(a1 + 24);
  v3 = (char **)a2;
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      pv = 0LL;
      v5 = sub_1800F4140(a1, &pv);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v5 = sub_1800F58C0(a1, 0LL);
      CoTaskMemFree(pv);
    }
    else
    {
      a2 = *(const WCHAR **)(a1 + 16);
      if ( a2 )
      {
        sub_180048740((volatile __int64 *)(a1 + 24), a2);
        v5 = -2147024882;
        if ( *v2 )
          v5 = 0;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  v6 = *v2;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  return (unsigned int)sub_180086AE0(a1, (__int64)a2, v6, v7, v9, v3);
}
