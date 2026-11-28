/*
 * XREFs of ?GetDefaultSearchGUID@CFolderShortcut@@UAGJPAU_GUID@@@Z @ 0x69BB7870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetDefaultSearchGUID(CFolderShortcut *this, struct _GUID *a2)
{
  int result; // eax

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct _GUID *))(**((_DWORD **)this + 21) + 52))(
             *(_DWORD *)(**((_DWORD **)this + 21) + 52),
             *((_DWORD *)this + 21),
             a2);
  return result;
}
