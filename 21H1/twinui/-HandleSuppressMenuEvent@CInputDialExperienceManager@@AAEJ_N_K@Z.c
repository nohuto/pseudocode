/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z @ 0x1028ECE1
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z @ 0x100BCEA0 (-OnShellHookMessage@CInputDialExperienceManager@@UAGJIJ@Z.c)
 *     _lambda_280099c53a831c2ac0c813630c7d4e20_::operator() @ 0x1013FE6A (_lambda_280099c53a831c2ac0c813630c7d4e20_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AAEJIIPAUHWND__@@@Z @ 0x10105791 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AAEJIIPAUHWND__@@@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z @ 0x102A6EC2 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z.c)
 */

void *__thiscall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        bool a2,
        unsigned __int64 a3)
{
  CInputDialExperienceManager *v4; // ecx
  void *v5; // esi
  int v6; // edx
  HWND v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    226,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    (_DWORD)a3);
  *(_BYTE *)(*((_DWORD *)this + 65) + 172) = a2;
  if ( a2 )
  {
    v5 = (void *)CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
                   v4,
                   (unsigned int)v4,
                   (unsigned int)v4,
                   0);
    if ( (int)v5 < 0 )
    {
      v6 = 488;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v5,
        (unsigned int)v8,
        v9,
        v10);
      return v5;
    }
    if ( a3 )
    {
      v5 = (void *)InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v8);
      if ( (int)v5 < 0 )
      {
        v6 = 492;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v5 = (void *)CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
                   v4,
                   (unsigned int)v4,
                   (unsigned int)v4,
                   *((HWND *)this + 92));
    if ( (int)v5 < 0 )
    {
      v6 = 497;
      goto LABEL_4;
    }
  }
  return 0;
}
