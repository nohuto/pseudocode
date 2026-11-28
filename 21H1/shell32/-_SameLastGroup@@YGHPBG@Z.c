/*
 * XREFs of ?_SameLastGroup@@YGHPBG@Z @ 0x69C70BF7
 * Callers:
 *     ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250 (-DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E970 (-DDE_ShowGroup@@YGHPBGPBIPAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall _SameLastGroup(const WCHAR *this)
{
  BOOL v2; // edi
  const WCHAR *FileNameW; // esi
  const WCHAR *v4; // eax

  v2 = 0;
  if ( this && g_pszLastGroupName && GetTickCount() - dword_69D47C58 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(this);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    v2 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&g_srwLastGroup);
  }
  dword_69D47C58 = GetTickCount();
  return v2;
}
