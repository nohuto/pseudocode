/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180266104
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18002BE10 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     _lambda_ed63dfecb9e7e812642d64ea57687f9e_::operator() @ 0x180264C38 (_lambda_ed63dfecb9e7e812642d64ea57687f9e_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18007FAF8 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x180285000 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        unsigned __int8 a2,
        HWND a3)
{
  __int64 v6; // rdx
  CInputDialExperienceManager *v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x1E2u,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    (_DWORD)a3);
  *(_BYTE *)(*((_QWORD *)this + 49) + 304LL) = a2;
  if ( a2 )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 488LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( a3 )
    {
      v9 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(a3);
      if ( v9 < 0 )
      {
        v10 = 492LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, *((HWND *)this + 68));
    if ( v9 < 0 )
    {
      v10 = 497LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
