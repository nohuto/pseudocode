/*
 * XREFs of _FindClose@4 @ 0x6997D20C
 * Callers:
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CGJPAX0@Z @ 0x69CE9EA0 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CGJPAX0@Z.c)
 *     ?EmptyStack@FindDataStack@@QAEXXZ @ 0x69CE9EE1 (-EmptyStack@FindDataStack@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose(HANDLE hFindFile)
{
  return __imp__FindClose@4(hFindFile);
}
