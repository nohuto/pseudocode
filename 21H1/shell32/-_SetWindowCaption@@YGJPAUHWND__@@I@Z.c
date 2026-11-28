/*
 * XREFs of ?_SetWindowCaption@@YGJPAUHWND__@@I@Z @ 0x69BFA0DB
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF95F9 (-_InitFileConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3 (-_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _SetWindowCaption(HWND a1, int a2)
{
  int v3; // esi
  int v5; // [esp+0h] [ebp-10h]
  LPCWSTR lpString; // [esp+8h] [ebp-8h] BYREF

  v3 = SHFormatResMessageArgAlloc((int)g_hinst, a2, (LPWSTR)&lpString, v5);
  if ( v3 >= 0 )
  {
    SetWindowTextW(a1, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return v3;
}
