/*
 * XREFs of ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x180285A90
 * Callers:
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18028442C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180285B1C (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x180287240 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x180288D60 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(
        InputDialMenuStateModel *this,
        const struct InputDialAppToolsInfo *a2)
{
  InputGlobalToolHandler *v2; // rcx
  int active; // ebx
  __int64 v4; // rdx
  HWND v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)a2 + 28) )
  {
    if ( !*((_BYTE *)this + 336) )
    {
      v2 = (InputGlobalToolHandler *)*((_QWORD *)this + 47);
      v8 = *(_DWORD *)(168LL * *((unsigned int *)a2 + 6) + *(_QWORD *)a2);
      active = InputGlobalToolHandler::SetActiveTool(v2, (const enum InputDialCommon::InputDialMenuGlobalTool *)&v8, 1);
      if ( active < 0 )
      {
        v4 = 593LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v4,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)active);
        return (unsigned int)active;
      }
    }
  }
  else
  {
    v6 = (HWND)*((_QWORD *)a2 + 4);
    if ( v6 )
    {
      active = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v6);
      if ( active < 0 )
      {
        v4 = 598LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
