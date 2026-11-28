/*
 * XREFs of ?GetDetailsOf@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BB7970
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetDetailsOf(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *); // ecx

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *))(**((_DWORD **)this + 21) + 72);
    return v5(v5, *((_DWORD *)this + 21), a2, a3, a4);
  }
  return result;
}
