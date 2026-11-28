/*
 * XREFs of ?CFolderItemVerb_Create@@YGJPAVCFolderItemVerbs@@IPAPAUFolderItemVerb@@@Z @ 0x69CC7638
 * Callers:
 *     ?Item@CFolderItemVerbs@@UAGJUtagVARIANT@@PAPAUFolderItemVerb@@@Z @ 0x69CC7D70 (-Item@CFolderItemVerbs@@UAGJUtagVARIANT@@PAPAUFolderItemVerb@@@Z.c)
 *     ?Next@CEnumFolderItemVerbs@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC7E40 (-Next@CEnumFolderItemVerbs@@UAGJKPAUtagVARIANT@@PAK@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFolderItemVerb@@QAE@PAVCFolderItemVerbs@@I@Z @ 0x69CC7348 (--0CFolderItemVerb@@QAE@PAVCFolderItemVerbs@@I@Z.c)
 *     ?Release@CFolderItemVerb@@UAGKXZ @ 0x69CC8070 (-Release@CFolderItemVerb@@UAGKXZ.c)
 */

HRESULT __userpurge CFolderItemVerb_Create@<eax>(
        unsigned int a1@<edx>,
        struct CFolderItemVerbs *a2@<ecx>,
        void **ppv,
        unsigned int a4,
        struct FolderItemVerb **a5)
{
  CFolderItemVerb *v5; // esi
  HRESULT v6; // edi
  CFolderItemVerb *v7; // eax

  v5 = 0;
  v6 = -2147024882;
  *ppv = 0;
  v7 = (CFolderItemVerb *)operator new(0x2Cu);
  if ( v7 )
    v5 = CFolderItemVerb::CFolderItemVerb(v7, a2, a1);
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_6981E830, &_GUID_08ec3e00_50b0_11cf_960c_0080c7f4ee85, ppv);
    CFolderItemVerb::Release(v5);
  }
  return v6;
}
