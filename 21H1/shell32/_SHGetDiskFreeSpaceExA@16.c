/*
 * XREFs of _SHGetDiskFreeSpaceExA@16 @ 0x69A74E20
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall SHGetDiskFreeSpaceExA(
        LPCSTR pszDirectoryName,
        ULARGE_INTEGER *pulFreeBytesAvailableToCaller,
        ULARGE_INTEGER *pulTotalNumberOfBytes,
        ULARGE_INTEGER *pulTotalNumberOfFreeBytes)
{
  WCHAR pwszDst[260]; // [esp+Ch] [ebp-20Ch] BYREF

  SHAnsiToUnicode(pszDirectoryName, pwszDst, 260);
  return GetDiskFreeSpaceExW(pwszDst, pulFreeBytesAvailableToCaller, pulTotalNumberOfBytes, pulTotalNumberOfFreeBytes);
}
