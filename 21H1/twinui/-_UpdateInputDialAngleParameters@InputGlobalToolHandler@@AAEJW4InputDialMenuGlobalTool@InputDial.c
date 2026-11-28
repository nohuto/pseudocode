/*
 * XREFs of ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A9769
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x102A6E72 (-SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@PA_N_NPAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A7C1F (-GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@P.c)
 */

void *__thiscall InputGlobalToolHandler::_UpdateInputDialAngleParameters(int *this, int a2)
{
  int v3; // edi
  int v4; // ebx
  const WCHAR *v5; // ecx
  void *GlobalToolActions; // eax
  void *v7; // edi
  void *v9; // eax
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  void *v13; // [esp+Ch] [ebp-8h]
  char v14; // [esp+13h] [ebp-1h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v3 = *this;
  v4 = this[1];
  if ( a2 )
  {
    if ( a2 == 1 )
      return 0;
    if ( a2 == 2 )
    {
      v5 = (const WCHAR *)(this + 22);
      v14 = 0;
      if ( (unsigned int)this[27] >= 8 )
        v5 = *(const WCHAR **)v5;
      GlobalToolActions = (void *)InputGlobalToolHandler::GetGlobalToolActions(v5, 2, &v14, 0, 0);
      v7 = GlobalToolActions;
      if ( (int)GlobalToolActions < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          753,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          GlobalToolActions,
          v10,
          v11,
          v12);
        return v7;
      }
      if ( !v14 )
        return 0;
      v3 = *this;
      v4 = this[1];
    }
  }
  else
  {
    v3 = this[2];
    v4 = this[3];
  }
  v9 = (void *)InputDialPlatformHelpers::SetInputDialAngleParameters(v3, v4);
  v13 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      781,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v9,
      v10,
      v11,
      v12);
    return v13;
  }
  this[20] = v3;
  this[21] = v4;
  return 0;
}
