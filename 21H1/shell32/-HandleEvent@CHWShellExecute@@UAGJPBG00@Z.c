/*
 * XREFs of ?HandleEvent@CHWShellExecute@@UAGJPBG00@Z @ 0x69B48480
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 */

int __stdcall CHWShellExecute::HandleEvent(
        CHWShellExecute *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int result; // eax
  WCHAR v5; // cx
  size_t v6; // [esp-4h] [ebp-14A0h]
  unsigned int v7; // [esp+0h] [ebp-149Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+4h] [ebp-1498h] BYREF
  char v9[4168]; // [esp+40h] [ebp-145Ch] BYREF
  WCHAR v10[520]; // [esp+1088h] [ebp-414h] BYREF

  if ( !*((_DWORD *)this + 2) )
    return -2147418113;
  result = StringCchCopyW(
             520,
             (char *)v10,
             *((unsigned __int16 **)this + 2),
             v7,
             (const unsigned __int16 *)pExecInfo.cbSize);
  if ( result >= 0 )
  {
    result = PathSeperateArgs(v10, v9, 2084, 0);
    if ( result >= 0 )
    {
      v5 = v10[0];
      if ( !v10[0] && a3 )
      {
        result = StringCchCopyW(520, (char *)v10, a3, HIDWORD(v6), (const unsigned __int16 *)pExecInfo.cbSize);
        v5 = v10[0];
      }
      if ( result >= 0 )
      {
        if ( v5 )
        {
          LODWORD(v6) = 60;
          memset(&pExecInfo, 0, v6);
          pExecInfo.cbSize = 60;
          pExecInfo.lpFile = v10;
          pExecInfo.nShow = 5;
          pExecInfo.lpParameters = (LPCWSTR)v9;
          pExecInfo.fMask = 768;
          return ShellExecuteExW(&pExecInfo) ? 0 : -2147467259;
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
