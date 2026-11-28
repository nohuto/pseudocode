/*
 * XREFs of ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ @ 0x1028FBD0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z @ 0x1028E556 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnScreenEnd@InputDialTelemetry@InputDial@@SGXXZ @ 0x1029001E (-OnScreenEnd@InputDialTelemetry@InputDial@@SGXXZ.c)
 *     ?SendOffScreen@CInputDialExperienceManager@@AAEJXZ @ 0x102913F9 (-SendOffScreen@CInputDialExperienceManager@@AAEJXZ.c)
 */

void *__stdcall CInputDialExperienceManager::OnInputDialOnScreenContactEnd(CInputDialExperienceManager *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const char *v5; // [esp+4h] [ebp-8h]
  int v6; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    103,
    "ContactEnd");
  if ( *((_BYTE *)this + 306) )
  {
    *((_BYTE *)this + 306) = 0;
    InputDial::InputDialTelemetry::OnScreenEnd();
  }
  v1 = (void *)CInputDialExperienceManager::SendOffScreen((CInputDialExperienceManager *)((char *)this - 12));
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1134,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v1,
    v4,
    v5,
    v6);
  return v2;
}
