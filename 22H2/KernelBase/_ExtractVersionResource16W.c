/*
 * XREFs of _ExtractVersionResource16W @ 0x1800DE7AC
 * Callers:
 *     GetFileVersionInfoExW @ 0x180023880 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180024320 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     CreateFileW @ 0x18002E440 (CreateFileW.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800DE82C (_ExtractVersionResource16WByHandle.c)
 */

__int64 __fastcall ExtractVersionResource16W(const WCHAR *a1)
{
  HANDLE FileW; // rax
  void *v2; // rsi
  unsigned int VersionResource16WByHandle; // edi
  DWORD LastError; // ebx

  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v2 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(FileW);
  LastError = GetLastError();
  CloseHandle(v2);
  SetLastError_0(LastError);
  return VersionResource16WByHandle;
}
