/*
 * XREFs of ?CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z @ 0x69CCC3FD
 * Callers:
 *     ?SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z @ 0x69CC6590 (-SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z.c)
 *     ?Items@CFolder@@UAGJPAPAUFolderItems@@@Z @ 0x69CCB600 (-Items@CFolder@@UAGJPAPAUFolderItems@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderItems@@QAE@PAVCFolder@@H@Z @ 0x69CCC2B7 (--0CFolderItems@@QAE@PAVCFolder@@H@Z.c)
 *     ?Release@CFolderItems@@UAGKXZ @ 0x69CCC9E0 (-Release@CFolderItems@@UAGKXZ.c)
 */

HRESULT __userpurge CFolderItems_Create@<eax>(
        int a1@<edx>,
        struct CFolder *a2@<ecx>,
        void **ppv,
        int a4,
        struct FolderItems **a5)
{
  CFolderItems *v5; // esi
  HRESULT v6; // edi
  CFolderItems *v7; // eax

  v5 = 0;
  v6 = -2147024882;
  *ppv = 0;
  v7 = (CFolderItems *)operator new(0x48u);
  if ( v7 )
    v5 = CFolderItems::CFolderItems(v7, a2, a1);
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_6981E930, &_GUID_744129e0_cbe5_11ce_8350_444553540000, ppv);
    CFolderItems::Release(v5);
  }
  return v6;
}
