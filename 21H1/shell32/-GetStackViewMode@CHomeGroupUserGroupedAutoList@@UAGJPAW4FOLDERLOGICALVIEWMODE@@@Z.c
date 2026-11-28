/*
 * XREFs of ?GetStackViewMode@CHomeGroupUserGroupedAutoList@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x69C47CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetStackViewMode(
        CHomeGroupUserGroupedAutoList *this,
        enum FOLDERLOGICALVIEWMODE *a2)
{
  int result; // eax

  *a2 = FLVM_UNSPECIFIED;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, enum FOLDERLOGICALVIEWMODE *))(**((_DWORD **)this + 10) + 96))(
             *(_DWORD *)(**((_DWORD **)this + 10) + 96),
             *((_DWORD *)this + 10),
             a2);
  return result;
}
