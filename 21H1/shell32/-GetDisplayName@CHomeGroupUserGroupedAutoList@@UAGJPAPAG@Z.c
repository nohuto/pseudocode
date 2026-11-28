/*
 * XREFs of ?GetDisplayName@CHomeGroupUserGroupedAutoList@@UAGJPAPAG@Z @ 0x69C470E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetDisplayName(CHomeGroupUserGroupedAutoList *this, unsigned __int16 **a2)
{
  int result; // eax

  *a2 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **))(**((_DWORD **)this + 10) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 12),
             *((_DWORD *)this + 10),
             a2);
  return result;
}
