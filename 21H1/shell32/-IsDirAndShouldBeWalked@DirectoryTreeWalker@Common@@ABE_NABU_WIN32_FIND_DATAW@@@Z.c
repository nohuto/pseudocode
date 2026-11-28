/*
 * XREFs of ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CEA0E8
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z @ 0x69CEA324 (-Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ?IsDirectoryReparsePointOpaque@Common@@YG_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CE9C11 (-IsDirectoryReparsePointOpaque@Common@@YG_NABU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __thiscall Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(
        Common::DirectoryTreeWalker *this,
        struct _WIN32_FIND_DATAW *a2)
{
  _DWORD *v2; // ecx

  return !Common::IsDirectoryReparsePointOpaque(a2) && (*v2 & 0x10) != 0;
}
