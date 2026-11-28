/*
 * XREFs of _SHSetFolderPathWStub@16 @ 0x69A96280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHSetFolderPathWStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCWSTR pszPath)
{
  return SHSetFolderPathW(csidl, hToken, dwFlags, pszPath);
}
