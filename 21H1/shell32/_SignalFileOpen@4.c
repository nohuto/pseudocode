/*
 * XREFs of _SignalFileOpen@4 @ 0x698EFF00
 * Callers:
 *     <none>
 * Callees:
 *     ?SHWaitOp_Create@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x698EFFAF (-SHWaitOp_Create@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F7A0F (-SHWaitOp_OperateInternal@@YGPAXKPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall SignalFileOpen(LPCITEMIDLIST pidl)
{
  BOOL v1; // ebx
  HWND ShellWindow; // esi
  void *v3; // eax
  void *v4; // edi
  _DWORD *v5; // eax
  int v6; // esi
  UINT v7; // eax
  LPARAM v9; // [esp+0h] [ebp-14h]
  DWORD dwProcessId; // [esp+Ch] [ebp-8h] BYREF

  v1 = 0;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    if ( dwProcessId )
    {
      v3 = SHWaitOp_Create(dwProcessId, (const struct _ITEMIDLIST_ABSOLUTE *)v9, HIDWORD(v9));
      v4 = v3;
      if ( v3 )
      {
        SendMessageW(ShellWindow, 0x413u, __PAIR64__(dwProcessId, (unsigned int)v3), v9);
        v5 = SHLockShared(v4, dwProcessId);
        if ( v5 )
        {
          v6 = v5[3];
          SHUnlockShared(v5);
          LOBYTE(v1) = v6 != 0;
        }
        SHFreeShared(v4, dwProcessId);
      }
    }
  }
  else
  {
    v1 = SHWaitOp_OperateInternal(v9, (const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v9)) == 0;
  }
  v7 = RegisterWindowMessageW(L"ShellFileOpened");
  BroadcastSystemMessageW(0x10u, 0, v7, 0LL, v9);
  return v1;
}
