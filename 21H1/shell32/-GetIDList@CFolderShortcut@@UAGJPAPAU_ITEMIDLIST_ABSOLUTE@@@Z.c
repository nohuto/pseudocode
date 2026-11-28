/*
 * XREFs of ?GetIDList@CFolderShortcut@@UAGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB7B80
 * Callers:
 *     ?GetIDList@CFolderShortcut@@W3AGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AFA40 (-GetIDList@CFolderShortcut@@W3AGJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetIDList(CFolderShortcut *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int Link; // ecx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( Link >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_DWORD **)this + 20) + 16))(
             *(_DWORD *)(**((_DWORD **)this + 20) + 16),
             *((_DWORD *)this + 20),
             a2);
  *a2 = 0;
  return Link;
}
