/*
 * XREFs of ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z @ 0x102A23FB (-SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@@Z @ 0x102A5C46 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A9303 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@In.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A9769 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDial.c)
 */

void *__thiscall InputGlobalToolHandler::SetActiveTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        bool a3)
{
  void *active; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  *((_DWORD *)this + 5) = *(_DWORD *)a2;
  active = (void *)InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(this, a2, a3);
  if ( (int)active < 0 )
  {
    v5 = 454;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      active,
      v7,
      v8,
      v9);
    return active;
  }
  active = (void *)InputGlobalToolHandler::_UpdateInputDialAngleParameters(this, *(_DWORD *)a2);
  if ( (int)active < 0 )
  {
    v5 = 456;
    goto LABEL_3;
  }
  return 0;
}
