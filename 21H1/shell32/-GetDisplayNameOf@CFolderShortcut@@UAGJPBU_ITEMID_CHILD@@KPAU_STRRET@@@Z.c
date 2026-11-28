/*
 * XREFs of ?GetDisplayNameOf@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69BB79B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::GetDisplayNameOf(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *); // ecx

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(**((_DWORD **)this + 20) + 44);
    return v5(v5, *((_DWORD *)this + 20), a2, a3, a4);
  }
  return result;
}
