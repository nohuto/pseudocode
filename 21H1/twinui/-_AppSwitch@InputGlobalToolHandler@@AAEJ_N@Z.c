/*
 * XREFs of ?_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z @ 0x102A853E
 * Callers:
 *     ?_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z @ 0x102A85EA (-_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ @ 0x102A8073 (-IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ.c)
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z @ 0x102A8657 (-_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z @ 0x102A92A4 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z.c)
 */

void *__thiscall InputGlobalToolHandler::_AppSwitch(InputGlobalToolHandler *this, bool a2)
{
  void *v3; // eax
  void *v4; // edi
  void *v6; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-14h]
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  bool v12; // [esp+13h] [ebp-1h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( !InputGlobalToolHandler::IsTaskViewVisible(this) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      20,
      "AppSwitch: MTV Not Visible. Toggling View");
    v3 = (void *)InputGlobalToolHandler::_BringUpMultitaskView(this, a2, &v12);
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1050,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v3,
        v8,
        v10,
        v11);
      return v4;
    }
    if ( v12 )
    {
      *((_BYTE *)this + 129) = 1;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        30,
        "AppSwitch: BringUpMultitaskView was successful");
    }
    return 0;
  }
  v6 = (void *)InputGlobalToolHandler::_SendKeyboardVirtualKey(v8);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1059,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v6,
    v9,
    v10,
    v11);
  return v7;
}
