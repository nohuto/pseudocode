/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A9303
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x102A6EF1 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@W4tagINTERACTIVECTRL_PR.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@PA_N_NPAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A7C1F (-GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@P.c)
 */

void *__thiscall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        bool a3)
{
  int v3; // ebx
  int v4; // edx
  char v5; // al
  int v7; // ecx
  int v8; // edx
  const WCHAR *v9; // ecx
  void *GlobalToolActions; // esi
  int v11; // edx
  unsigned int v13; // [esp+0h] [ebp-18h]
  const char *v14; // [esp+4h] [ebp-14h]
  int v15; // [esp+8h] [ebp-10h]
  char v16; // [esp+17h] [ebp-1h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v3 = 0;
  v4 = *(_DWORD *)a2;
  v5 = 0;
  v16 = 0;
  v7 = 0;
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      goto LABEL_3;
    v9 = (const WCHAR *)((char *)this + 88);
    if ( *((_DWORD *)this + 27) >= 8u )
      v9 = *(const WCHAR **)v9;
    GlobalToolActions = (void *)InputGlobalToolHandler::GetGlobalToolActions(v9, 2, &v16, 0, 0);
    if ( (int)GlobalToolActions < 0 )
    {
      v11 = 407;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v11,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        GlobalToolActions,
        v13,
        v14,
        v15);
      return GlobalToolActions;
    }
    v5 = v16;
    if ( v16 )
    {
LABEL_3:
      v7 = *((_DWORD *)this + 17);
    }
    else
    {
      v7 = 0;
      v3 = 2;
    }
  }
  else
  {
    v3 = 1;
  }
  if ( *(_DWORD *)a2 == 2 && !v5 || *(_DWORD *)a2 == 1 || a3 )
  {
    GlobalToolActions = (void *)InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v7, v3);
    if ( (int)GlobalToolActions < 0 )
    {
      v11 = 436;
      goto LABEL_8;
    }
  }
  return 0;
}
