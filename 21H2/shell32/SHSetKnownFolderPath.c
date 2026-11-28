/*
 * XREFs of SHSetKnownFolderPath @ 0x18027CDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetKnownFolderPath(const KNOWNFOLDERID *const rfid, DWORD dwFlags, HANDLE hToken, PCWSTR pszPath)
{
  return SHSetKnownFolderPath_0(rfid, dwFlags, hToken, pszPath);
}
