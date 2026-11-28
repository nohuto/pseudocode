/*
 * XREFs of ?SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z @ 0x102A23FB
 * Callers:
 *     ?SelectDefaultMenuItem@CInputDialExperienceManager@@UAGJ_KIPAE@Z @ 0x10290C40 (-SelectDefaultMenuItem@CInputDialExperienceManager@@UAGJ_KIPAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30 (-SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialComm.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ @ 0x102A5E2E (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

void *__thiscall InputDialMenuStateModel::SelectSystemMenuItem(
        InputGlobalToolHandler **this,
        HWND a2,
        unsigned int a3,
        bool *a4)
{
  void *updated; // esi
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    208,
    "SelectSystemMenuItem: View window hwnd=0x%08x",
    a2);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1u:
        v11 = 2;
        break;
      case 2u:
        v11 = 4;
        break;
      case 3u:
        v11 = 0;
        break;
      case 4u:
        v11 = 5;
        break;
      default:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          232,
          "SelectSystemMenuItem: Incorrect system tool option");
        *a4 = 0;
        return 0;
    }
  }
  else
  {
    v11 = 1;
  }
  updated = AppCustomizedMenuMap::SelectSystemTool((AppCustomizedMenuMap *)(this + 2), a2, (void **)&v11, a4);
  if ( (int)updated >= 0 )
  {
    if ( !*a4 )
      return 0;
    updated = (void *)InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
    if ( (int)updated >= 0 )
    {
      updated = (void *)InputGlobalToolHandler::SetActiveTool(
                          this[49],
                          (const enum InputDialCommon::InputDialMenuGlobalTool *)&v11,
                          1);
      if ( (int)updated >= 0 )
        return 0;
      v7 = 499;
    }
    else
    {
      v7 = 498;
    }
  }
  else
  {
    v7 = 495;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    updated,
    v8,
    v9,
    v10);
  return updated;
}
