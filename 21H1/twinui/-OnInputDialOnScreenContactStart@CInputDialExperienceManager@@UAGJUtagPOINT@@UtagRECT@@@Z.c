/*
 * XREFs of ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z @ 0x1028FCD0
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z @ 0x1028E556 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$OnScreenByContactStart@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z @ 0x1028C779 (--$OnScreenByContactStart@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ.c)
 *     ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UAEJXZ @ 0x10290FD0 (-SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UAEJXZ.c)
 */

void *__stdcall CInputDialExperienceManager::OnInputDialOnScreenContactStart(
        CInputDialExperienceManager *this,
        struct tagPOINT a2,
        struct tagRECT a3)
{
  LONG y; // esi
  LONG x; // edi
  void *KnownOnScreenInfo; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  y = a2.y;
  x = a2.x;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    24,
    "ContactStart: x=%d,y=%d, left=%ld, right=%ld, top=%ld, bottom=%ld",
    a2.x,
    a2.y,
    a3.left,
    a3.right,
    a3.top,
    a3.bottom);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((InputDialMenuStateModel **)this - 3);
  if ( !*((_BYTE *)this + 306) )
  {
    *((_BYTE *)this + 306) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactStart<long &,long &>(&a2.x, &a2.y);
  }
  *((_DWORD *)this + 77) = x;
  *((_DWORD *)this + 78) = y;
  *(struct tagRECT *)((char *)this + 316) = a3;
  KnownOnScreenInfo = (void *)CInputDialExperienceManager::SendLastKnownOnScreenInfo((CInputDialExperienceManager *)((char *)this + 44));
  v6 = KnownOnScreenInfo;
  if ( (int)KnownOnScreenInfo >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1059,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    KnownOnScreenInfo,
    v8,
    v9,
    v10);
  return v6;
}
