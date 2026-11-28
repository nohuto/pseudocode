/*
 * XREFs of ?Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z @ 0x69B54F70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B552A5 (-_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B553FD (-_NextNamespaceExtension@CACLIShellFolder@@AAEJPAGK@Z.c)
 *     ?_TryNextPath@CACLIShellFolder@@AAEJXZ @ 0x69B5565B (-_TryNextPath@CACLIShellFolder@@AAEJXZ.c)
 */

HRESULT __thiscall CACLIShellFolder::Next(void *this, LPWSTR pszBuf, unsigned int a3, LPWSTR *ppwsz, unsigned int *a5)
{
  HRESULT result; // eax
  WCHAR psz[520]; // [esp+Ch] [ebp-414h] BYREF

  if ( a5 )
    *a5 = 0;
  if ( !a3 )
    return 0;
  *ppwsz = 0;
  if ( (pszBuf[290] & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(pszBuf, psz, (unsigned int)this) )
    goto LABEL_11;
  if ( !*((_DWORD *)pszBuf + 8) )
  {
    CACLIShellFolder::_TryNextPath((CACLIShellFolder *)pszBuf);
    if ( !*((_DWORD *)pszBuf + 8) )
      return 1;
  }
  result = CACLIShellFolder::_GetNextWrapper((CACLIShellFolder *)pszBuf, psz, (unsigned int)this);
  if ( !result )
  {
LABEL_11:
    result = SHStrDupW(psz, ppwsz);
    if ( !result )
    {
      if ( a5 )
        *a5 = 1;
    }
  }
  return result;
}
