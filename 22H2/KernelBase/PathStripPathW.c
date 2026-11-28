/*
 * XREFs of PathStripPathW @ 0x18007EC80
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindFileNameW @ 0x18005FC70 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  char *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( FileNameW != (char *)pszPath )
    {
      v3 = lstrlenW(pszPath);
      StringCchCopyW((char *)pszPath, v3 + 1, FileNameW);
    }
  }
}
