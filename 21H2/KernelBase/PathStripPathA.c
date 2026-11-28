/*
 * XREFs of PathStripPathA @ 0x1800FC6D0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180032670 (lstrlenA.c)
 *     PathFindFileNameA @ 0x18004E510 (PathFindFileNameA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006D94C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

void __stdcall PathStripPathA(LPSTR pszPath)
{
  const char *FileNameA; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameA = PathFindFileNameA(pszPath);
    if ( FileNameA != pszPath )
    {
      v3 = lstrlenA(pszPath);
      StringCchCopyA(pszPath, v3 + 1, FileNameA);
    }
  }
}
