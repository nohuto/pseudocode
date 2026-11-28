/*
 * XREFs of FindNextChangeNotification @ 0x18007EAF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FindNextChangeNotification(HANDLE hChangeHandle)
{
  BOOL v1; // ebx
  int v2; // eax

  v1 = 1;
  v2 = NtNotifyChangeDirectoryFile(hChangeHandle, 0LL, 0LL, 0LL, &staticIoStatusBlock, &staticchangebuff, 0x20u, 3u, 1u);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    return 0;
  }
  return v1;
}
