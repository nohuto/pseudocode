/*
 * XREFs of sub_180577BF4 @ 0x180577BF4
 * Callers:
 *     sub_180577F40 @ 0x180577F40 (sub_180577F40.c)
 * Callees:
 *     GetLastError @ 0x1801157FF (GetLastError.c)
 *     SetFileAttributesW @ 0x18011581C (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x180115828 (RemoveDirectoryW.c)
 */

__int64 __fastcall sub_180577BF4(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( !RemoveDirectoryW(a2) )
  {
    LastError = GetLastError();
    if ( LastError == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW(a2) )
        return 0;
      else
        return GetLastError();
    }
  }
  return LastError;
}
