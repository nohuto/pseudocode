/*
 * XREFs of ?_SameLastGroup@@YAHPEBG@Z @ 0x1804DE564
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DAC20 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DB6C0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _SameLastGroup(LPCWSTR pszPath)
{
  BOOL v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && g_pszLastGroupName && GetTickCount() - dword_180706350 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    v1 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&g_srwLastGroup);
  }
  dword_180706350 = GetTickCount();
  return v1;
}
