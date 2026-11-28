/*
 * XREFs of ?SetIDList@CFolderShortcut@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB8F60
 * Callers:
 *     ?SetIDList@CFolderShortcut@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AFC80 (-SetIDList@CFolderShortcut@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::SetIDList(CFolderShortcut *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int Link; // esi

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( Link >= 0 )
  {
    Link = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMIDLIST_ABSOLUTE *))(**((_DWORD **)this + 20) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 20) + 20),
             *((_DWORD *)this + 20),
             a2);
    Pidl_Set((volatile __int32 *)this + 16, 0);
  }
  return Link;
}
