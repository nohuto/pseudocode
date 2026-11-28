/*
 * XREFs of ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CGJPAX0@Z @ 0x69CE9EA0
 * Callers:
 *     <none>
 * Callees:
 *     _FindClose@4 @ 0x6997D20C (_FindClose@4.c)
 */

int __stdcall Common::DirectoryTreeWalker::DefaultFindCloseCallback(void *a1, HANDLE hFindFile)
{
  FindClose(hFindFile);
  return 0;
}
