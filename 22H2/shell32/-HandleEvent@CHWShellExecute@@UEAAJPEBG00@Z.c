/*
 * XREFs of ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x180361400
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     PathSeperateArgs @ 0x18023C540 (PathSeperateArgs.c)
 */

__int64 __fastcall CHWShellExecute::HandleEvent(
        CHWShellExecute *this,
        const unsigned __int16 *a2,
        char *a3,
        const unsigned __int16 *a4)
{
  char *v5; // r8
  __int64 result; // rax
  WCHAR v7; // cx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR sz[520]; // [rsp+90h] [rbp-70h] BYREF
  char v10[4176]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v5 = (char *)*((_QWORD *)this + 2);
  if ( !v5 )
    return 2147549183LL;
  result = StringCchCopyW((char *)sz, 520LL, v5);
  if ( (int)result >= 0 )
  {
    result = PathSeperateArgs(sz, v10, 0x824u, 0LL);
    if ( (int)result >= 0 )
    {
      v7 = sz[0];
      if ( !sz[0] && a3 )
      {
        result = StringCchCopyW((char *)sz, 520LL, a3);
        v7 = sz[0];
      }
      if ( (int)result >= 0 )
      {
        if ( v7 )
        {
          memset_0(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = sz;
          pExecInfo.nShow = 5;
          pExecInfo.lpParameters = (LPCWSTR)v10;
          pExecInfo.fMask = 768;
          return !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
