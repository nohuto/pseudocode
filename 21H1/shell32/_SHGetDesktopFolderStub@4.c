/*
 * XREFs of _SHGetDesktopFolderStub@4 @ 0x6996D0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetDesktopFolderStub(IShellFolder **ppshf)
{
  return STORAGE_SHGetDesktopFolderWorker(ppshf);
}
