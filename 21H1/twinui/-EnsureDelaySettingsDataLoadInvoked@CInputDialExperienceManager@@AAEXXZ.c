/*
 * XREFs of ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AAEXXZ @ 0x1028E93D
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z @ 0x100CAC50 (-OnMessage@CInputDialExperienceManager@@UAGJIIJ@Z.c)
 *     ?OnInputDialButton@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FB50 (-OnInputDialButton@CInputDialExperienceManager@@UAGJ_N@Z.c)
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z @ 0x1028FCD0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UAGJUtagPOINT@@UtagRECT@@@Z.c)
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ @ 0x1028FE40 (-OnInputDialRoutedTo@CInputDialExperienceManager@@UAGJXZ.c)
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FEA0 (-OnInputDialSystemButton@CInputDialExperienceManager@@UAGJ_N@Z.c)
 *     ?OnInputDialTouch@CInputDialExperienceManager@@UAGJ_N@Z @ 0x1028FF20 (-OnInputDialTouch@CInputDialExperienceManager@@UAGJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QAEJXZ @ 0x102A1F4B (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QAEJXZ.c)
 */

void __thiscall CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(InputDialMenuStateModel **this)
{
  void *SettingsDataOnDemand; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( !*((_BYTE *)this + 317) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      44,
      "EnsureDelaySettingsDataLoadInvoked");
    SettingsDataOnDemand = (void *)InputDialMenuStateModel::LoadSettingsDataOnDemand(this[65]);
    if ( (int)SettingsDataOnDemand >= 0 )
      *((_BYTE *)this + 317) = 1;
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        SettingsDataOnDemand,
        v3,
        v4,
        savedregs);
  }
}
