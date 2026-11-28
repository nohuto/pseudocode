/*
 * XREFs of ?_IShellItem_ExecuteAsync@@YGJPAUIShellItem@@PBG@Z @ 0x69C2EED3
 * Callers:
 *     ?OnEvent@ShellItemLink@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C2E270 (-OnEvent@ShellItemLink@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall _IShellItem_ExecuteAsync(IUnknown *this)
{
  int v1; // esi
  signed int LastError; // eax
  bool v3; // sf
  size_t v5; // [esp-4h] [ebp-4Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-44h] BYREF
  LPITEMIDLIST ppidl; // [esp+40h] [ebp-8h] BYREF

  v1 = SHGetIDListFromObject(this, &ppidl);
  if ( v1 >= 0 )
  {
    LODWORD(v5) = 56;
    v1 = 0;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v5);
    pExecInfo.lpIDList = ppidl;
    pExecInfo.fMask = 1064972;
    pExecInfo.lpVerb = 0;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      v1 = LastError;
      v3 = LastError < 0;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v3 = 1;
      }
      if ( !v3 )
        v1 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return v1;
}
