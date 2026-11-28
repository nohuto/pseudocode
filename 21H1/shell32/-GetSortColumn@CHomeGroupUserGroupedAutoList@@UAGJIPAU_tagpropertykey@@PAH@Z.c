/*
 * XREFs of ?GetSortColumn@CHomeGroupUserGroupedAutoList@@UAGJIPAU_tagpropertykey@@PAH@Z @ 0x69C47AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetSortColumn(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int a2,
        struct _tagpropertykey *a3,
        int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *, int *); // ecx

  qmemcpy(a3, &PKEY_Null, sizeof(struct _tagpropertykey));
  *a4 = 1;
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *, int *))(**((_DWORD **)this + 10)
                                                                                             + 28);
    return v5(v5, *((_DWORD *)this + 10), a2, a3, a4);
  }
  return result;
}
