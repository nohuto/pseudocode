/*
 * XREFs of ?ShowProperties@CRecycleBinCleaner@@UAGJPAUHWND__@@@Z @ 0x69B5F720
 * Callers:
 *     <none>
 * Callees:
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CRecycleBinCleaner::ShowProperties(CRecycleBinCleaner *this, HWND hwnd)
{
  LPITEMIDLIST v2; // esi
  size_t v4; // [esp-4h] [ebp-4Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-40h] BYREF

  v2 = SHCloneSpecialIDList(hwnd, 10, 1);
  if ( v2 )
  {
    LODWORD(v4) = 56;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v4);
    pExecInfo.hwnd = hwnd;
    pExecInfo.lpVerb = L"open";
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 4;
    pExecInfo.lpIDList = v2;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(v2);
  }
  return 0;
}
