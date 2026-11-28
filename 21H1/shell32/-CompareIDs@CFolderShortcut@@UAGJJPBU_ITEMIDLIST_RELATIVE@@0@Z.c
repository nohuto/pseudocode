/*
 * XREFs of ?CompareIDs@CFolderShortcut@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69BB7130
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::CompareIDs(
        CFolderShortcut *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *); // ecx

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(**((_DWORD **)this + 20) + 28);
    return v5(v5, *((_DWORD *)this + 20), a2, a3, a4);
  }
  return result;
}
