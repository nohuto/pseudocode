/*
 * XREFs of ?_NextNamespaceExtension@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B553FD
 * Callers:
 *     ?Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z @ 0x69B54F70 (-Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CACLIShellFolder::_NextNamespaceExtension(
        _DWORD *pszBuf,
        unsigned __int16 *pszBufa,
        unsigned int a3)
{
  HRESULT v4; // esi
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-14h]
  unsigned int *v9; // [esp+4h] [ebp-10h]
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v4 = 1;
  v5 = pszBuf[147];
  do
  {
    if ( v5 >= 0x27 )
      break;
    v6 = 3 * v5;
    if ( dword_69827C18[v6] )
    {
      v4 = SHGetKnownFolderIDList(
             *(const KNOWNFOLDERID *const *)((char *)&c_rgVirtualNamespaces + v6 * 4),
             dword_69827C14[v6],
             0,
             &ppidl);
      if ( v4 >= 0 )
      {
        v4 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x4001, ppidl, pszBufa, 0x208u, 0, v8, v9);
        CoTaskMemFree(ppidl);
      }
    }
    v5 = ++pszBuf[147];
  }
  while ( v4 );
  return v4;
}
