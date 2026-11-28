/*
 * XREFs of ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AAEXI@Z @ 0x1028E556
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ @ 0x1028FBD0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UAGJXZ.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z @ 0x1028FCD0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z.c)
 */

void __thiscall CInputDialExperienceManager::CheckAndUpdateOnScreenState(
        CInputDialExperienceManager *this,
        unsigned int a2)
{
  void *v3; // eax
  void *v4; // eax
  void *v5; // [esp+0h] [ebp-5Ch]
  const char *v6; // [esp+4h] [ebp-58h]
  const char *v7; // [esp+8h] [ebp-54h]
  _BYTE v8[4]; // [esp+10h] [ebp-4Ch] BYREF
  struct tagRECT v9; // [esp+14h] [ebp-48h]
  _BYTE v10[4]; // [esp+38h] [ebp-24h] BYREF
  struct tagPOINT v11; // [esp+3Ch] [ebp-20h]
  char v12; // [esp+4Ch] [ebp-10h]
  void *retaddr; // [esp+60h] [ebp+4h]

  if ( !GetInteractiveControlInfo(a2, v10) )
    goto LABEL_2;
  if ( (v12 & 2) != 0 )
  {
    if ( !GetInteractiveControlDeviceInfo((unsigned __int16)a2, v8) )
    {
LABEL_2:
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v5,
        (unsigned int)v6,
        v7);
      return;
    }
    v3 = (void *)CInputDialExperienceManager::OnInputDialOnScreenContactStart(
                   (CInputDialExperienceManager *)((char *)this + 12),
                   v11,
                   v9);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v3,
        (unsigned int)v5,
        v6,
        (int)v7);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      73,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactStart(x=%d, y=%d)",
      v11.x,
      v11.y);
  }
  else if ( *((_BYTE *)this + 318) == 1 )
  {
    v4 = (void *)CInputDialExperienceManager::OnInputDialOnScreenContactEnd((CInputDialExperienceManager *)((char *)this + 12));
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v4,
        (unsigned int)v5,
        v6,
        (int)v7);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      80,
      "CheckAndUpdateOnScreenState: OnInputDialOnScreenContactEnd");
  }
}
