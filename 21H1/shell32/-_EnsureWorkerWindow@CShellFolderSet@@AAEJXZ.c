/*
 * XREFs of ?_EnsureWorkerWindow@CShellFolderSet@@AAEJXZ @ 0x698D8462
 * Callers:
 *     ?Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@J@Z @ 0x698D83D0 (-Initialize@CShellFolderSet@@UAGJKHPAUIUpdatableItemSetCallback@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_IT.c)
 * Callees:
 *     <none>
 */

int __thiscall CShellFolderSet::_EnsureWorkerWindow(CShellFolderSet *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 17);
  if ( !v2 )
  {
    v2 = SHCreateWorkerWindowW(CShellFolderSet::s_WndProc, -3, 0, 0, 0, this);
    *((_DWORD *)this + 17) = v2;
  }
  return v2 != 0 ? 0 : -2147467259;
}
