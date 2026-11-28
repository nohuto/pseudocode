/*
 * XREFs of sub_1804DF8E4 @ 0x1804DF8E4
 * Callers:
 *     sub_1804DBFA0 @ 0x1804DBFA0 (sub_1804DBFA0.c)
 *     sub_1804DCA40 @ 0x1804DCA40 (sub_1804DCA40.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804DF8E4(LPCWSTR pszPath)
{
  BOOL v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && ::pszPath && GetTickCount() - dword_1807073BC < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&stru_180707410);
    v4 = PathFindFileNameW((LPCWSTR)::pszPath);
    v1 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&stru_180707410);
  }
  dword_1807073BC = GetTickCount();
  return v1;
}
