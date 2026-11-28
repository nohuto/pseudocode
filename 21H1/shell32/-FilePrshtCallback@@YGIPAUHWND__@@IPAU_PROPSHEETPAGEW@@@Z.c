/*
 * XREFs of ?FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B6B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 */

unsigned int __thiscall FilePrshtCallback(
        struct CFolderContentsInfo *this,
        HWND a2,
        unsigned int a3,
        struct _PROPSHEETPAGEW *a4)
{
  CFilePropSheetPage *lParam; // esi
  CFolderContentsInfo *v5; // ecx
  struct CFolderContentsInfo *v7; // [esp+0h] [ebp-4h] BYREF

  v7 = this;
  if ( a3 == 1 )
  {
    lParam = (CFilePropSheetPage *)a4->lParam;
    if ( lParam )
    {
      if ( CFilePropSheetPage::GetFolderContentsInfo((CFilePropSheetPage *)a4->lParam, &v7) >= 0 )
      {
        v5 = v7;
        *((_DWORD *)v7 + 1) = 0;
        CFolderContentsInfo::Release(v5);
      }
      CFilePropSheetPage::Release(lParam);
      LODWORD(a4->lParam) = 0;
    }
  }
  return 1;
}
