/*
 * XREFs of ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QAEHXZ @ 0x69C3F229
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ @ 0x69B6B0CD (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QAEHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C3EE90 (-FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(CFilePropSheetPage *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 9);
  result = 0;
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 28))(*(_DWORD *)(*(_DWORD *)v1 + 28), v1);
  return result;
}
