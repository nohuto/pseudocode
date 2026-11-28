/*
 * XREFs of GetFileVersionInfoW @ 0x18007AA90
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x180023880 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
