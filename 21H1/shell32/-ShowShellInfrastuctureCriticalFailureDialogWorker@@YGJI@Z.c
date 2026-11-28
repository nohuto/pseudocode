/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0f28f4347b6a5f9e294c68d35955bde8___::Run @ 0x69C92120 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0f28f4347b6a5f9e294c68d35955bde8___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?CreateShellInfraDialogOwnerWindow@@YGJPAPAUHWND__@@@Z @ 0x69C91799 (-CreateShellInfraDialogOwnerWindow@@YGJPAPAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B (-ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z.c)
 */

void *__thiscall ShowShellInfrastuctureCriticalFailureDialogWorker(void *this)
{
  void *inited; // eax
  void *v3; // esi
  void *v4; // eax
  void *ShellInfraDialogOwnerWindow; // eax
  unsigned int v7; // [esp-4h] [ebp-30h]
  const char *v8; // [esp+0h] [ebp-2Ch]
  int v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+10h] [ebp-1Ch] BYREF
  char v11; // [esp+15h] [ebp-17h]
  char v12; // [esp+19h] [ebp-13h]
  char v13; // [esp+1Dh] [ebp-Fh]
  int v14; // [esp+28h] [ebp-4h]

  if ( !GetSystemMetrics(67) )
  {
    v13 = 1;
    v14 = 0;
    inited = (void *)InitProcessPriv(14, &_ImageBase, 1, 1, 1);
    v3 = inited;
    if ( (int)inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        inited,
        v7,
        v8,
        v9);
LABEL_10:
      ExitWindowsEx(4u, 0);
      return v3;
    }
    v12 = 1;
    LOBYTE(v14) = 1;
    v4 = (void *)InitThread(2);
    v3 = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        v4,
        v7,
        v8,
        v9);
LABEL_9:
      UnInitProcessPriv(&_ImageBase);
      goto LABEL_10;
    }
    v11 = 1;
    LOBYTE(v14) = 2;
    ShellInfraDialogOwnerWindow = (void *)CreateShellInfraDialogOwnerWindow((HWND *)&v10);
    v3 = ShellInfraDialogOwnerWindow;
    if ( (int)ShellInfraDialogOwnerWindow < 0
      || (ShellInfraDialogOwnerWindow = (void *)ShowShellInfraCriticalFailureDialogAndWait((int)this, v10),
          v3 = ShellInfraDialogOwnerWindow,
          (int)ShellInfraDialogOwnerWindow < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        ShellInfraDialogOwnerWindow,
        v7,
        v8,
        v9);
      UnInitThread();
      goto LABEL_9;
    }
    UnInitThread();
    UnInitProcessPriv(&_ImageBase);
    ExitWindowsEx(4u, 0);
  }
  return 0;
}
