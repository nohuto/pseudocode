/*
 * XREFs of ?OnMessage@CSoftLandingExperienceManager@@UAGJIIJ@Z @ 0x100CAC00
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnShellReady@CSoftLandingExperienceManager@@AAEJXZ @ 0x100E8FF0 (-OnShellReady@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ @ 0x102496CF (-OnNewNotification@CSoftLandingExperienceManager@@AAEJXZ.c)
 */

int __userpurge CSoftLandingExperienceManager::OnMessage@<eax>(
        unsigned int a1@<edi>,
        const char *a2@<esi>,
        CSoftLandingExperienceManager *this,
        unsigned int a4,
        CSoftLandingExperienceManager *a5,
        __int16 a6)
{
  CSoftLandingExperienceManager *v7; // ecx
  int v8; // esi
  unsigned int v9; // [esp-8h] [ebp-8h]
  const char *v10; // [esp-4h] [ebp-4h]
  int savedregs; // [esp+0h] [ebp+0h]

  if ( !a4 && a5 == (CSoftLandingExperienceManager *)((char *)this - 28) )
  {
    v7 = (CSoftLandingExperienceManager *)((char *)this - 28);
    v10 = a2;
    v9 = a1;
    if ( a6 )
    {
      if ( a6 != 1 )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (void *)0x8000FFFF,
          a1,
          v10,
          savedregs);
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (void *)v8,
          v9,
          v10,
          savedregs);
        return 0;
      }
      v8 = CSoftLandingExperienceManager::OnNewNotification(v7);
      if ( v8 >= 0 )
        goto LABEL_6;
    }
    else
    {
      v8 = CSoftLandingExperienceManager::OnShellReady(v7);
      if ( v8 >= 0 )
      {
LABEL_6:
        v8 = 0;
        goto LABEL_7;
      }
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (void *)v8,
      a1,
      v10,
      savedregs);
LABEL_7:
    if ( v8 >= 0 )
      return 0;
    goto LABEL_11;
  }
  return 0;
}
