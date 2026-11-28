/*
 * XREFs of ?SetPath@CFolderShortcut@@UAGJPBG@Z @ 0x69BB90F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::SetPath(CFolderShortcut *this, LPCWSTR pszPath)
{
  int Link; // esi

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 12));
  if ( Link >= 0 && PathIsDirectoryW(pszPath) )
  {
    Link = (*(int (__thiscall **)(_DWORD, _DWORD, LPCWSTR))(**((_DWORD **)this + 19) + 80))(
             *(_DWORD *)(**((_DWORD **)this + 19) + 80),
             *((_DWORD *)this + 19),
             pszPath);
    Pidl_Set((volatile __int32 *)this + 15, 0);
  }
  return Link;
}
