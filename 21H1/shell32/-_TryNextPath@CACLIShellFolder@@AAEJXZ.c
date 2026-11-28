/*
 * XREFs of ?_TryNextPath@CACLIShellFolder@@AAEJXZ @ 0x69B5565B
 * Callers:
 *     ?Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z @ 0x69B54F70 (-Next@CACLIShellFolder@@UAGJKPAPAGPAK@Z.c)
 *     ?_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z @ 0x69B552A5 (-_GetNextWrapper@CACLIShellFolder@@AAEJPAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B55518 (-_SetLocation@CACLIShellFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CACLIShellFolder::_TryNextPath(CACLIShellFolder *this)
{
  HRESULT v2; // edi
  bool v3; // zf
  LPITEMIDLIST ppidl; // [esp+Ch] [ebp-8h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 144)
    || (*((_DWORD *)this + 144) = 1, !*((_DWORD *)this + 11))
    || (*((_BYTE *)this + 580) & 1) == 0
    || (v2 = CACLIShellFolder::_SetLocation(this, *((const ITEMIDLIST **)this + 11)), v2 < 0) )
  {
    if ( *((_DWORD *)this + 144) == 1 )
    {
      v3 = (*((_BYTE *)this + 580) & 4) == 0;
      *((_DWORD *)this + 144) = 2;
      if ( !v3 )
        v2 = CACLIShellFolder::_SetLocation(this, &c_idlDesktop);
    }
    if ( v2 < 0 )
    {
      if ( *((_DWORD *)this + 144) == 2 )
      {
        v3 = (*((_BYTE *)this + 580) & 2) == 0;
        *((_DWORD *)this + 144) = 3;
        if ( !v3 && SHGetKnownFolderIDList(&FOLDERID_ComputerFolder, 0, 0, &ppidl) >= 0 )
        {
          v2 = CACLIShellFolder::_SetLocation(this, ppidl);
          CoTaskMemFree(ppidl);
        }
      }
      if ( v2 < 0 )
      {
        if ( *((_DWORD *)this + 144) == 3 )
        {
          v3 = (*((_BYTE *)this + 580) & 8) == 0;
          *((_DWORD *)this + 144) = 4;
          if ( !v3 && SHGetKnownFolderIDList(&FOLDERID_Favorites, 0, 0, &ppidl) >= 0 )
          {
            v2 = CACLIShellFolder::_SetLocation(this, ppidl);
            CoTaskMemFree(ppidl);
          }
        }
        if ( v2 < 0 )
          return 1;
      }
    }
  }
  return v2;
}
