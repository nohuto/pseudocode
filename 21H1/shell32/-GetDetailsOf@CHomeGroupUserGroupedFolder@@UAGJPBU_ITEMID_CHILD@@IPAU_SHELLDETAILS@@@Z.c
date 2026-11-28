/*
 * XREFs of ?GetDetailsOf@CHomeGroupUserGroupedFolder@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69C47090
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetDetailsOf(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *); // ecx

  a4->str.uType = 2;
  a4->str.cStr[0] = 0;
  result = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, unsigned int, struct _SHELLDETAILS *))(**((_DWORD **)this + 14) + 72);
    return v5(v5, *((_DWORD *)this + 14), a2, a3, a4);
  }
  return result;
}
