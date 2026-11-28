/*
 * XREFs of ?GetOverrideColumns@CHomeGroupUserGroupedAutoList@@UAGJABU_GUID@@PAPAX@Z @ 0x69C474D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetOverrideColumns(
        CHomeGroupUserGroupedAutoList *this,
        const struct _GUID *a2,
        void **a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, const struct _GUID *, void **); // ecx

  *a3 = 0;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _GUID *, void **))(**((_DWORD **)this + 10) + 40);
    return v4(v4, *((_DWORD *)this + 10), a2, a3);
  }
  return result;
}
