/*
 * XREFs of ?_EnsureSchedulerAndDPA@CShellFolderSet@@AAEJXZ @ 0x698D8492
 * Callers:
 *     ?Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@J@Z @ 0x698D83D0 (-Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_IT.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 */

HRESULT __thiscall CShellFolderSet::_EnsureSchedulerAndDPA(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  void **v5; // edi
  HDPA *v6; // ecx

  result = 0;
  v5 = (void **)(this + 12);
  if ( !this[12] )
  {
    v6 = (HDPA *)(this + 14);
    if ( this[14] || CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(v6, 10) )
    {
      result = IUnknown_QueryService(this[1], &IID_IShellTaskScheduler, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, v5);
      if ( result < 0 )
        return CreateDefaultTaskScheduler(a2, a3);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
