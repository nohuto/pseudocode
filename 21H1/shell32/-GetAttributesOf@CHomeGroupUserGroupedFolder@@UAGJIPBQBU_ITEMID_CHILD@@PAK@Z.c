/*
 * XREFs of ?GetAttributesOf@CHomeGroupUserGroupedFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69C46CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@IPBQBU_ITEMID_CHILD@@@Z @ 0x69C48B58 (-_AreAllChildrenLibraries@CHomeGroupUserGroupedFolder@@AAE_NPAUIShellFolder@@IPBQBU_ITEMID_CHILD.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 */

int __stdcall CHomeGroupUserGroupedFolder::GetAttributesOf(
        CHomeGroupUserGroupedFolder *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v4; // esi
  unsigned int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, struct _ITEMID_CHILD **, unsigned int *); // ecx
  CHomeGroupUserGroupedFolder *v7; // ecx

  v4 = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((struct _GUID *)((char *)this - 12));
  if ( v4 >= 0 )
  {
    v5 = *a4;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _ITEMID_CHILD **, unsigned int *))(**((_DWORD **)this + 14) + 36);
    v4 = v6(v6, *((_DWORD *)this + 14), a2, a3, a4);
    if ( v4 >= 0
      && CHomeGroupUserGroupedFolder::_AreAllChildrenLibraries(v7, *((struct IShellFolder **)this + 14), a2, a3) )
    {
      *a4 = *a4 & 0xB7BFFFCD | v5 & 0x40000;
    }
  }
  return v4;
}
