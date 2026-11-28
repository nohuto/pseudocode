/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69AAF5F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHFullIDListFromFolderAndRelativeItem@12 @ 0x6991542C (_SHFullIDListFromFolderAndRelativeItem@12.c)
 *     ?AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z @ 0x69AAEEB0 (-AddData@CIDLTree@@QAEJW4IDLDATAF@@PBU_ITEMIDLIST_ABSOLUTE@@HPAPAVCIDLNode@@@Z.c)
 */

int __thiscall CFillIDLTreeWalkCB::FoundItem(void *ecx0, CIDLNode ***this, IUnknown *punk, LPCITEMIDLIST pidl2)
{
  LPVOID pv; // [esp+0h] [ebp-4h] BYREF

  pv = ecx0;
  if ( SHFullIDListFromFolderAndRelativeItem(punk, pidl2, (LPITEMIDLIST *)&pv) >= 0 )
  {
    CIDLTree::AddData(this[2], 1, (struct _ITEMIDLIST_RELATIVE *)pv, 0, 0);
    CoTaskMemFree(pv);
  }
  return 0;
}
