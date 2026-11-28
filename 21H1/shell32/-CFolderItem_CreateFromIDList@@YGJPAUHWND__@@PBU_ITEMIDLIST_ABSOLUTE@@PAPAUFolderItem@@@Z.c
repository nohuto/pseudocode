/*
 * XREFs of ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z @ 0x69CC8F10 (-InvokeVerbEx@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CC9050 (-Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC9290 (-Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z @ 0x69CCB740 (-ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CCC6B0 (-Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?get_Target@CShortcut@@UAGJPAPAUFolderItem@@@Z @ 0x69CCD810 (-get_Target@CShortcut@@UAGJPAPAUFolderItem@@@Z.c)
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 */

int __userpurge CFolderItem_CreateFromIDList@<eax>(
        ITEMIDLIST *a1@<edx>,
        HWND a2@<ecx>,
        int a3@<esi>,
        void **a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        struct FolderItem **a6)
{
  int v7; // esi
  const struct _ITEMID_CHILD *ID; // eax
  struct IShellFolder *v10; // [esp+0h] [ebp-18h]
  const struct _ITEMID_CHILD *v11; // [esp+0h] [ebp-18h]
  struct CFolder **v12; // [esp+4h] [ebp-14h]
  struct FolderItem **v13; // [esp+4h] [ebp-14h]
  CFolder *v15; // [esp+10h] [ebp-8h] BYREF
  LPITEMIDLIST pidl; // [esp+14h] [ebp-4h] BYREF

  *a4 = 0;
  v7 = SHILClone(&pidl, &a1->mkid.cb, a3);
  if ( v7 >= 0 )
  {
    ILRemoveLastID(pidl);
    v7 = CFolder_Create2(pidl, a2, 0, (const struct _ITEMIDLIST_RELATIVE *)&v15, v10, v12);
    if ( v7 >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(a1);
      v7 = CFolderItem_Create(ID, v15, a4, v11, v13);
      CFolder::Release(v15);
    }
    CoTaskMemFree(pidl);
  }
  return v7;
}
