/*
 * XREFs of ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449
 * Callers:
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z @ 0x69CC7963 (-GetItemFolder@@YGJPAVCFolder@@PBU_ITEMIDLIST_RELATIVE@@PAPAV1@@Z.c)
 *     ?Initialize@CFolderItem@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC7C30 (-Initialize@CFolderItem@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CFolderItemsMultiLevel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CC8E90 (-Initialize@CFolderItemsMultiLevel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B (-CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@CFolderItems@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCC590 (-Initialize@CFolderItems@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z @ 0x699774A9 (-Init@CFolder@@QAEJPBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@@Z.c)
 *     ??0CFolder@@QAE@PAUHWND__@@@Z @ 0x69977501 (--0CFolder@@QAE@PAUHWND__@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 */

int __userpurge CFolder_Create2@<eax>(
        const ITEMIDLIST *a1@<edx>,
        HWND a2@<ecx>,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        struct IShellFolder *a5,
        struct CFolder **a6)
{
  CFolder *v8; // eax
  CFolder *v9; // esi
  int v10; // edi

  v8 = (CFolder *)operator new(0x50u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CFolder::CFolder(v8, a2);
  else
    v9 = 0;
  if ( !v9 )
    return -2147024882;
  v10 = CFolder::Init(v9, a1, a3);
  if ( v10 < 0 )
    CFolder::Release(v9);
  else
    *(_DWORD *)a4 = v9;
  return v10;
}
