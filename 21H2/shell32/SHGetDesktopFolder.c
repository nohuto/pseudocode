/*
 * XREFs of SHGetDesktopFolder @ 0x18006B740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDesktopFolder(IShellFolder **ppshf)
{
  return STORAGE_SHGetDesktopFolderWorker(ppshf);
}
