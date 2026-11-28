/*
 * XREFs of SHGetKnownFolderPath @ 0x180068990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderPath(const KNOWNFOLDERID *const rfid, DWORD dwFlags, HANDLE hToken, PWSTR *ppszPath)
{
  return SHGetKnownFolderPath_0(rfid, dwFlags, hToken, ppszPath);
}
