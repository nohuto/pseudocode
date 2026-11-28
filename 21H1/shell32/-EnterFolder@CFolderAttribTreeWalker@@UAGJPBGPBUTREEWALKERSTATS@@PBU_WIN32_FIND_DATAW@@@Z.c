/*
 * XREFs of ?EnterFolder@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@@Z @ 0x69C3EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z @ 0x69C3EE90 (-FoundFile@CFolderAttribTreeWalker@@UAGJPBGPBUTREEWALKERSTATS@@PBU_WIN32_FIND_DATAW@@_K@Z.c)
 */

int __stdcall CFolderAttribTreeWalker::EnterFolder(
        CFolderAttribTreeWalker *this,
        CFilePropSheetPage *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  return CFolderAttribTreeWalker::FoundFile(this, a2, a3, a4, 0LL);
}
