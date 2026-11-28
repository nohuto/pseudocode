/*
 * XREFs of ?CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z @ 0x69CCD2BA
 * Callers:
 *     ?get_GetLink@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC85F0 (-get_GetLink@CFolderItem@@UAGJPAPAUIDispatch@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CShortcut@@QAE@XZ @ 0x69CCD1C9 (--0CShortcut@@QAE@XZ.c)
 *     ?Init@CShortcut@@QAEJPAUHWND__@@PAUIShellFolder@@PAU_ITEMID_CHILD@@@Z @ 0x69CCD3EC (-Init@CShortcut@@QAEJPAUHWND__@@PAUIShellFolder@@PAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CShortcut@@UAGKXZ @ 0x69CCD490 (-Release@CShortcut@@UAGKXZ.c)
 */

int __userpurge CShortcut_CreateIDispatch@<eax>(
        struct IShellFolder *a1@<edx>,
        HWND a2@<ecx>,
        unsigned __int16 *a3,
        struct IShellFolder *ppv,
        const struct _ITEMID_CHILD *a5,
        struct IDispatch **a6)
{
  int v7; // esi
  void *v8; // eax
  CShortcut *v9; // edi
  LPVOID pv; // [esp+Ch] [ebp-4h] BYREF

  if ( !ppv )
    return -2147024809;
  v7 = -2147024882;
  v8 = operator new(0x2Cu);
  pv = v8;
  if ( v8 )
    v9 = CShortcut::CShortcut((CShortcut *)v8);
  else
    v9 = 0;
  if ( !v9 )
    goto LABEL_12;
  v7 = SHILCloneFirst(a3, (int *)&pv);
  if ( v7 >= 0 )
  {
    v7 = CShortcut::Init(v9, a2, a1, (struct _ITEMID_CHILD *)pv);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_6981E960, &_GUID_00020400_0000_0000_c000_000000000046, (void **)&ppv->lpVtbl);
    CoTaskMemFree(pv);
  }
  CShortcut::Release(v9);
  if ( v7 < 0 )
LABEL_12:
    ppv->lpVtbl = 0;
  return v7;
}
