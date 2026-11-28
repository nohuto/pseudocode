/*
 * XREFs of ?GetStackBy@CHomeGroupUserGroupedAutoList@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C47BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ @ 0x69C4900A (-_EnsureAutoList@CHomeGroupUserGroupedAutoList@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedAutoList::GetStackBy(
        CHomeGroupUserGroupedAutoList *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *); // ecx

  qmemcpy(a3, &PKEY_Null, sizeof(struct _tagpropertykey));
  result = CHomeGroupUserGroupedAutoList::_EnsureAutoList(this);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 10) + 20);
    return v4(v4, *((_DWORD *)this + 10), a2, a3);
  }
  return result;
}
