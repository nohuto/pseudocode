/*
 * XREFs of ?GetGroupBy@CHomeGroupUserGroupedAutoList@@UAGJPAU_tagpropertykey@@PAH@Z @ 0x69C472E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetGroupBy(
        CHomeGroupUserGroupedAutoList *this,
        struct _tagpropertykey *a2,
        int *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, struct _tagpropertykey *, int *); // ecx

  qmemcpy(a2, &PKEY_Null, sizeof(struct _tagpropertykey));
  *a3 = 1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct _tagpropertykey *, int *))(**((_DWORD **)this + 10) + 24);
    return v4(v4, *((_DWORD *)this + 10), a2, a3);
  }
  return result;
}
