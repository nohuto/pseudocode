/*
 * XREFs of ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F
 * Callers:
 *     ?get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z @ 0x69CC66C0 (-get_FocusedItem@CShellFolderView@@UAGJPAPAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CC9050 (-Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC9290 (-Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 *     ?ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z @ 0x69CCB740 (-ParseName@CFolder@@UAGJPAGPAPAUFolderItem@@@Z.c)
 *     ?get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z @ 0x69CCBF70 (-get_Self@CFolder@@UAGJPAPAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CCC6B0 (-Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CCC8B0 (-Next@CEnumFolderItems@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderItem@@QAE@XZ @ 0x69CC72D0 (--0CFolderItem@@QAE@XZ.c)
 *     ?Init@CFolderItem@@QAEJPAVCFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69CC7B0D (-Init@CFolderItem@@QAEJPAVCFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?QueryInterface@CFolderItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC7F60 (-QueryInterface@CFolderItem@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFolderItem@@UAGKXZ @ 0x69CC8030 (-Release@CFolderItem@@UAGKXZ.c)
 */

int __userpurge CFolderItem_Create@<eax>(
        const struct _ITEMID_CHILD *a1@<edx>,
        struct CFolder *a2@<ecx>,
        void **a3,
        const struct _ITEMID_CHILD *a4,
        struct FolderItem **a5)
{
  CFolderItem *v5; // esi
  int Interface; // edi
  CFolderItem *v7; // eax

  v5 = 0;
  Interface = -2147024882;
  *a3 = 0;
  v7 = (CFolderItem *)operator new(0x38u);
  if ( v7 )
    v5 = CFolderItem::CFolderItem(v7);
  if ( v5 )
  {
    Interface = CFolderItem::Init(v5, a2, a1);
    if ( Interface >= 0 )
      Interface = CFolderItem::QueryInterface(v5, &_GUID_fac32c80_cbe4_11ce_8350_444553540000, a3);
    CFolderItem::Release(v5);
  }
  return Interface;
}
