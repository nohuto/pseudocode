/*
 * XREFs of ?OpenRunDlgMRU@@YGPAXXZ @ 0x69AA4118
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 * Callees:
 *     _CreateMRUListW@4 @ 0x698EEB7B (_CreateMRUListW@4.c)
 *     ?UAIsTrackingEnabledInRegistry@@YGHPBG@Z @ 0x69911560 (-UAIsTrackingEnabledInRegistry@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall OpenRunDlgMRU()
{
  void *result; // eax
  _DWORD v1[6]; // [esp+4h] [ebp-1Ch] BYREF

  result = (void *)UAIsTrackingEnabledInRegistry(L"Start_TrackProgs");
  if ( result )
  {
    v1[5] = 0;
    v1[0] = 24;
    v1[1] = 26;
    v1[2] = 2;
    v1[3] = -2147483647;
    v1[4] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU";
    return (void *)CreateMRUListW(v1);
  }
  return result;
}
