/*
 * XREFs of ?GetFolderType@CHomeGroupUserGroupedAutoList@@UAGJPAU_GUID@@@Z @ 0x69C47280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetFolderType(CHomeGroupUserGroupedAutoList *this, struct _GUID *a2)
{
  int result; // eax

  *a2 = FOLDERTYPEID_GenericSearchResults;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct _GUID *))(**((_DWORD **)this + 10) + 52))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 52),
             *((_DWORD *)this + 10),
             a2);
  return result;
}
