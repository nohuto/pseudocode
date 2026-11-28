/*
 * XREFs of ?_SetWindowCaptionWithProgress@@YGJPAUHWND__@@III@Z @ 0x69BFA12C
 * Callers:
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ @ 0x69BF9EA3 (-_InitSyncConflictUI@CConflictResolutionDlg@@AAEJXZ.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _SetWindowCaptionWithProgress@<eax>(
        HWND a1@<ecx>,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v6; // esi
  LPCWSTR lpString; // [esp+8h] [ebp-8h] BYREF

  v6 = SHFormatResMessageArgAlloc((int)g_hinst, 17044, (LPWSTR)&lpString, (int)a2);
  if ( v6 >= 0 )
  {
    SetWindowTextW(a1, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return v6;
}
