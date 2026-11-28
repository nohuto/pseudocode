/*
 * XREFs of ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UAGJUtagPOINT@@@Z @ 0x1028FC40
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$OnScreenByContactMove@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z @ 0x1028C72C (--$OnScreenByContactMove@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1029144C (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AAEJUtagPOINT@@@Z.c)
 */

void *__stdcall CInputDialExperienceManager::OnInputDialOnScreenContactMove(
        CInputDialExperienceManager *this,
        struct tagPOINT a2)
{
  LONG x; // ebx
  LONG y; // edi
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  x = a2.x;
  y = a2.y;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    86,
    "ContactMove: x=%d,y=%d",
    a2.x,
    a2.y);
  if ( !*((_BYTE *)this + 306) )
  {
    *((_BYTE *)this + 306) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactMove<long &,long &>(&a2.x, &a2.y);
  }
  *((_DWORD *)this + 77) = x;
  *((_DWORD *)this + 78) = y;
  v4 = (void *)CInputDialExperienceManager::SendOnScreenPositionUpdate(
                 (CInputDialExperienceManager *)((char *)this - 12),
                 (struct tagPOINT)__PAIR64__(y, x));
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1121,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    v7,
    v8,
    v9);
  return v5;
}
