/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJABUInputDialAppToolsInfo@@@Z @ 0x102A5C46
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A5CBA (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z @ 0x102A6EC2 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        const struct InputDialAppToolsInfo *a2)
{
  InputGlobalToolHandler *v2; // ecx
  void *active; // esi
  int v4; // edx
  HWND v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( *((_BYTE *)a2 + 16) )
  {
    if ( !*((_BYTE *)this + 172) )
    {
      v2 = (InputGlobalToolHandler *)*((_DWORD *)this + 49);
      v8 = *(_DWORD *)(120 * *((_DWORD *)a2 + 3) + *(_DWORD *)a2);
      active = (void *)InputGlobalToolHandler::SetActiveTool(
                         v2,
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v8,
                         1);
      if ( (int)active < 0 )
      {
        v4 = 592;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          v4,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          active,
          (unsigned int)v6,
          v7,
          v8);
        return active;
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) )
  {
    active = (void *)InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v6);
    if ( (int)active < 0 )
    {
      v4 = 597;
      goto LABEL_5;
    }
  }
  return 0;
}
