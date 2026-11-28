/*
 * XREFs of _TouchFile@4 @ 0x69A67AD1
 * Callers:
 *     _CreateLinkToPidl@20 @ 0x69A743C0 (_CreateLinkToPidl@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall TouchFile(LPCWSTR lpFileName)
{
  BOOL v1; // esi
  HANDLE FileW; // edi
  _SYSTEMTIME SystemTime; // [esp+Ch] [ebp-1Ch] BYREF
  _FILETIME FileTime; // [esp+1Ch] [ebp-Ch] BYREF

  v1 = 0;
  FileW = CreateFileW(lpFileName, 0x40000000u, 1u, 0, 3u, 0x20100000u, 0);
  if ( FileW != (HANDLE)-1 )
  {
    FileTime.dwLowDateTime = 0;
    FileTime.dwHighDateTime = 0;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v1 = SetFileTime(FileW, &FileTime, &FileTime, &FileTime);
    CloseHandle(FileW);
  }
  return v1;
}
