/*
 * XREFs of ?AnimateIn@CInputDialExperienceManager@@UAEJXZ @ 0x1028E2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CGJPAE@Z @ 0x1028EE0B (-IsPenRightHanded@CInputDialExperienceManager@@CGJPAE@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z @ 0x1029157C (-SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z.c)
 */

void *__thiscall CInputDialExperienceManager::AnimateIn(CInputDialExperienceManager *this)
{
  void *IsPenRightHanded; // eax
  void *v3; // esi
  void *v4; // eax
  unsigned __int8 *v6; // [esp+0h] [ebp-10h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  char v10; // [esp+Fh] [ebp-1h]
  void *retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    116,
    "AnimateIn");
  IsPenRightHanded = (void *)CInputDialExperienceManager::IsPenRightHanded(v6);
  v3 = IsPenRightHanded;
  if ( (int)IsPenRightHanded >= 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      120,
      "AnimateIn: orientation=%d",
      v10 != 0);
    v4 = (void *)CInputDialExperienceManager::SendReactivateEvent(
                   (CInputDialExperienceManager *)((char *)this - 56),
                   L"AnimateIn",
                   v10 != 0);
    v3 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v4,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1398,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      IsPenRightHanded,
      v7,
      v8,
      v9);
  }
  return v3;
}
