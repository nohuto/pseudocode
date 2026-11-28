/*
 * XREFs of ?FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C3EE90
 * Callers:
 *     ?EnterFolder@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@@Z @ 0x69C3EE70 (-EnterFolder@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z @ 0x69ADB32F (-GetFolderContentsInfo@CFilePropSheetPage@@QAEJPAPAVCFolderContentsInfo@@@Z.c)
 *     ?Release@CFolderContentsInfo@@QAEKXZ @ 0x69B74FAF (-Release@CFolderContentsInfo@@QAEKXZ.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QAEHXZ @ 0x69C3F229 (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QAEHXZ.c)
 */

int __stdcall CFolderAttribTreeWalker::FoundFile(
        CFilePropSheetPage **this,
        CFilePropSheetPage *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4,
        unsigned __int64 a5)
{
  int FolderContentsInfo; // esi
  CFilePropSheetPage *v7; // eax
  CFilePropSheetPage *v8; // ecx
  struct CFolderContentsInfo *v9; // [esp+Ch] [ebp-Ch] BYREF
  HWND phwnd; // [esp+10h] [ebp-8h] BYREF

  FolderContentsInfo = 0;
  phwnd = 0;
  if ( CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this[2]) )
    return -2147467259;
  v7 = this[2];
  if ( *((_DWORD *)v7 + 9) )
    IUnknown_GetWindow(*((IUnknown **)v7 + 9), &phwnd);
  if ( !phwnd )
    phwnd = GetParent(*((HWND *)this[2] + 4));
  v8 = this[2];
  if ( (a4->dwFileAttributes & 0x10) != 0 )
  {
    *((_DWORD *)v8 + 20) = 0;
    *((_DWORD *)this[2] + 19) = 0;
  }
  else
  {
    FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v8, &v9);
    if ( FolderContentsInfo >= 0 )
    {
      *((_DWORD *)this[2] + 20) = a5;
      *((_DWORD *)this[2] + 19) = HIDWORD(a5);
      CFolderContentsInfo::Release(v9);
    }
  }
  if ( !CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this[2], a2, phwnd, (int *)&v9) )
    return -2147467259;
  return FolderContentsInfo;
}
