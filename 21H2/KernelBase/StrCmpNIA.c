/*
 * XREFs of StrCmpNIA @ 0x18004E6B0
 * Callers:
 *     StrStrIA @ 0x18004E480 (StrStrIA.c)
 *     StrRStrIA @ 0x1800E5F40 (StrRStrIA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800E7DCC (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 */

int __stdcall StrCmpNIA(PCSTR psz1, PCSTR psz2, int nChar)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // r9d
  __int64 i; // rax

  if ( !nChar || psz1 && psz2 )
  {
    v5 = 0LL;
    v6 = nChar;
    v7 = 0;
    if ( nChar > 0 )
    {
      for ( i = 0LL; i < nChar; ++i )
      {
        if ( !psz1[i] )
          break;
        ++v7;
      }
    }
    nChar = 0;
    if ( v6 > 0 )
    {
      do
      {
        if ( !psz2[v5] )
          break;
        ++nChar;
        ++v5;
      }
      while ( v5 < v6 );
    }
  }
  else
  {
    v7 = nChar;
  }
  return CompareStringA(0x400u, 1u, psz1, v7, psz2, nChar) - 2;
}
