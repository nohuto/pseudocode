/*
 * XREFs of ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B
 * Callers:
 *     ?get_GetFolder@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC8580 (-get_GetFolder@CFolderItem@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CC9900 (-BrowseForFolder@CShellDispatch@@UAGJJPAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 *     ?NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z @ 0x69CCA3A0 (-NameSpace@CShellDispatch@@UAGJUtagVARIANT@@PAPAUFolder@@@Z.c)
 *     ?_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z @ 0x69CCBD8C (-_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z.c)
 * Callees:
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 *     ?Release@CFolder@@UAGKXZ @ 0x69CCB960 (-Release@CFolder@@UAGKXZ.c)
 */

int __userpurge CFolder_Create@<eax>(
        const ITEMIDLIST *a1@<edx>,
        HWND a2@<ecx>,
        struct IShellFolder *a3,
        IID *riid,
        struct IShellFolder *ppv,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // esi
  struct IShellFolder *v9; // [esp+0h] [ebp-Ch]
  struct CFolder **v10; // [esp+4h] [ebp-8h]
  void *that; // [esp+8h] [ebp-4h] BYREF

  ppv->lpVtbl = 0;
  v7 = CFolder_Create2(a1, a2, a3, (const struct _ITEMIDLIST_RELATIVE *)&that, v9, v10);
  if ( v7 >= 0 )
  {
    v7 = QISearch(that, &stru_6981E8D8, riid, (void **)&ppv->lpVtbl);
    CFolder::Release((CFolder *)that);
  }
  return v7;
}
