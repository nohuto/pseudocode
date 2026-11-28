/*
 * XREFs of ?_SkipForPerf@CACLIShellFolder@@AAEHPBG@Z @ 0x69B5561C
 * Callers:
 *     ?Expand@CACLIShellFolder@@UAGJPBG@Z @ 0x69B54D30 (-Expand@CACLIShellFolder@@UAGJPBG@Z.c)
 * Callees:
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 */

int __thiscall CACLIShellFolder::_SkipForPerf(CACLIShellFolder *this, LPCWSTR lpString)
{
  int v2; // edi

  v2 = 0;
  if ( GetUrlSchemeW(lpString) == 1 && (lstrlenW(lpString) <= 7 || !StrChrW(lpString + 7, 0x2Fu)) )
    return 1;
  return v2;
}
