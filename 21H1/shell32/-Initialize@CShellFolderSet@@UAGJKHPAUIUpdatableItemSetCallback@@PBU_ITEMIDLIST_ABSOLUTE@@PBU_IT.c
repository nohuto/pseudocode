/*
 * XREFs of ?Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@J@Z @ 0x698D83D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AAEJH@Z @ 0x698B1C86 (-_StartEnumeration@CShellFolderSet@@AAEJH@Z.c)
 *     ?_EnsureWorkerWindow@CShellFolderSet@@AAEJXZ @ 0x698D8462 (-_EnsureWorkerWindow@CShellFolderSet@@AAEJXZ.c)
 *     ?_EnsureSchedulerAndDPA@CShellFolderSet@@AAEJXZ @ 0x698D8492 (-_EnsureSchedulerAndDPA@CShellFolderSet@@AAEJXZ.c)
 *     ?SetIDList@CShellFolderSet@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D84E0 (-SetIDList@CShellFolderSet@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CShellFolderSet::Initialize(
        CShellFolderSet *this,
        unsigned int a2,
        int a3,
        IUnknown *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const struct _ITEMID_CHILD *a6,
        IUnknown *a7,
        int a8)
{
  int v8; // esi
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+0h] [ebp-8h]
  struct _ITEMID_CHILD **v11; // [esp+4h] [ebp-4h]

  *((_DWORD *)this + 6) = a2;
  *((_DWORD *)this + 7) = a3;
  *((_DWORD *)this + 9) = a8;
  IUnknown_Set((IUnknown **)this + 5, punk);
  IUnknown_Set((IUnknown **)this + 8, a7);
  v8 = CShellFolderSet::SetIDList((CShellFolderSet *)((char *)this + 4), a5);
  if ( v8 >= 0 )
  {
    if ( a6 )
      v8 = SHILCloneFirst(v10, v11);
    else
      v8 = 0;
    if ( v8 >= 0 )
    {
      v8 = CShellFolderSet::_EnsureSchedulerAndDPA((CShellFolderSet *)((char *)this - 8));
      if ( v8 >= 0 )
      {
        v8 = CShellFolderSet::_EnsureWorkerWindow((CShellFolderSet *)((char *)this - 8));
        if ( v8 >= 0 && (*((_BYTE *)this + 28) & 2) != 0 )
          CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 8), 0);
      }
    }
  }
  return v8;
}
