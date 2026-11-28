/*
 * XREFs of sub_1802A7240 @ 0x1802A7240
 * Callers:
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1802A7240(PCWSTR pszSrch, PCWSTR pszFirst)
{
  bool v4; // bl
  const WCHAR *v5; // rax
  const WCHAR *v6; // r8
  __int64 v7; // rax

  v4 = 0;
  v5 = StrStrIW_0(pszFirst, pszSrch);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 == pszFirst || (v4 = *(v5 - 1) == 59) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszSrch[v7] );
      if ( v6[v7] == 59 )
        return 1;
      v4 = 0;
      if ( !v6[v7] )
        return 1;
    }
  }
  return v4;
}
