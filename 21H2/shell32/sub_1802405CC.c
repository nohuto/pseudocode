/*
 * XREFs of sub_1802405CC @ 0x1802405CC
 * Callers:
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802405CC(const WCHAR *a1)
{
  unsigned int v1; // ebx
  HANDLE FileW; // rdi
  _FILETIME FileTime; // [rsp+40h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  FileW = CreateFileW(a1, 0x40000000u, 1u, 0LL, 3u, 0x20100000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    FileTime = 0LL;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v1 = SetFileTime(FileW, &FileTime, &FileTime, &FileTime);
    CloseHandle(FileW);
  }
  return v1;
}
