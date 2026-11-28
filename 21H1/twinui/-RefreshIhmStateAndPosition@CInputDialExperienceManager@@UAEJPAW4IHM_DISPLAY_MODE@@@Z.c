/*
 * XREFs of ?RefreshIhmStateAndPosition@CInputDialExperienceManager@@UAEJPAW4IHM_DISPLAY_MODE@@@Z @ 0x10290A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ @ 0x10105715 (-EnsureInputHostManager@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CInputDialExperienceManager::RefreshIhmStateAndPosition(
        CInputDialExperienceManager *this,
        enum IHM_DISPLAY_MODE *a2)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  void *retaddr; // [esp+24h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    15,
    "RefreshIhm");
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *(_DWORD *)a2 = 0;
  v3 = CInputDialExperienceManager::EnsureInputHostManager((CInputDialExperienceManager *)((char *)this - 56));
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *, enum IHM_DISPLAY_MODE *))(**((_DWORD **)this + 54) + 20))(
                   *(_DWORD *)(**((_DWORD **)this + 54) + 20),
                   *((_DWORD *)this + 54),
                   (char *)this + 228,
                   a2);
    v4 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      788,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  return v4;
}
