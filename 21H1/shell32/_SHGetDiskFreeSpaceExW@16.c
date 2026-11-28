/*
 * XREFs of _SHGetDiskFreeSpaceExW@16 @ 0x69A74E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHGetDiskFreeSpaceExW(
        LPCWSTR pszDirectoryName,
        ULARGE_INTEGER *pulFreeBytesAvailableToCaller,
        ULARGE_INTEGER *pulTotalNumberOfBytes,
        ULARGE_INTEGER *pulTotalNumberOfFreeBytes)
{
  return GetDiskFreeSpaceExW(
           pszDirectoryName,
           pulFreeBytesAvailableToCaller,
           pulTotalNumberOfBytes,
           pulTotalNumberOfFreeBytes);
}
