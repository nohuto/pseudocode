/*
 * XREFs of _SHELL32_CDefFolderMenu_Create2@36 @ 0x69AD4380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHELL32_CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  return CDefFolderMenu_Create2(pidlFolder, hwnd, cidl, apidl, psf, pfn, nKeys, ahkeys, ppcm);
}
