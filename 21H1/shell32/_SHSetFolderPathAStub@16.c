/*
 * XREFs of _SHSetFolderPathAStub@16 @ 0x69A96260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHSetFolderPathAStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCSTR pszPath)
{
  return SHSetFolderPathA(csidl, hToken, dwFlags, pszPath);
}
