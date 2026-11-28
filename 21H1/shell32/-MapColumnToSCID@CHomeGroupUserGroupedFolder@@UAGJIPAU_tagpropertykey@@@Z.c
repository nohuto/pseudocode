/*
 * XREFs of ?MapColumnToSCID@CHomeGroupUserGroupedFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C48180
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::MapColumnToSCID(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *); // ecx

  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 14) + 76);
    return v4(v4, *((_DWORD *)this + 14), a2, a3);
  }
  return result;
}
