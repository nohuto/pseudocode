/*
 * XREFs of ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58
 * Callers:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3E57 (-_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x102A1E7A (-GetCurrentMenuItems@InputDialMenuStateModel@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@U.c)
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AAEJH@Z @ 0x102A5BE9 (-_SendCustomToolActivationToApp@InputDialMenuStateModel@@AAEJH@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ @ 0x102A5D88 (-_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A80E8 (-SetActiveTool@InputGlobalToolHandler@@QAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessClickDismissMenuEvent(InputDialMenuStateModel *this)
{
  void *CurrentMenuItems; // esi
  int v3; // edx
  int v4; // edx
  void **v5; // esi
  unsigned int v6; // ecx
  int v7; // eax
  InputGlobalToolHandler *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  void **v13; // [esp+14h] [ebp-1Ch] BYREF
  int v14; // [esp+18h] [ebp-18h]
  int v15; // [esp+1Ch] [ebp-14h]
  _DWORD v16[4]; // [esp+20h] [ebp-10h] BYREF
  void *retaddr; // [esp+34h] [ebp+4h]

  CurrentMenuItems = (void *)InputDialMenuStateModel::_SetupToolPreview(this);
  if ( (int)CurrentMenuItems >= 0 )
  {
    CurrentMenuItems = InputDialMenuStateModel::SetActiveToHighlightedTool(this);
    if ( (int)CurrentMenuItems < 0 )
    {
      v3 = 889;
      goto LABEL_3;
    }
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16[3] = 0;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((HWND *)this, (int)&v13);
    if ( (int)CurrentMenuItems < 0 )
    {
      v4 = 893;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        v4,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        CurrentMenuItems,
        v10,
        v11,
        v12);
LABEL_17:
      std::vector<InputDialMenuItem>::_Tidy(&v13);
      return CurrentMenuItems;
    }
    v5 = v13;
    v6 = *((_DWORD *)this + 94);
    if ( v6 >= (v14 - (int)v13) / 120 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (void *)0x80004005,
        v10,
        v11,
        v12);
    if ( *((_BYTE *)this + 320) )
    {
      v7 = 30 * v6;
      v8 = (InputGlobalToolHandler *)*((_DWORD *)this + 49);
      v16[0] = v5[v7];
      CurrentMenuItems = (void *)InputGlobalToolHandler::SetActiveTool(
                                   v8,
                                   (const enum InputDialCommon::InputDialMenuGlobalTool *)v16,
                                   0);
      if ( (int)CurrentMenuItems < 0 )
      {
        v4 = 902;
        goto LABEL_15;
      }
    }
    else
    {
      CurrentMenuItems = (void *)InputDialMenuStateModel::_SendCustomToolActivationToApp(this, v6);
      if ( (int)CurrentMenuItems < 0 )
      {
        v4 = 906;
        goto LABEL_15;
      }
    }
    CurrentMenuItems = 0;
    goto LABEL_17;
  }
  v3 = 883;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    v3,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    CurrentMenuItems,
    v10,
    v11,
    v12);
  return CurrentMenuItems;
}
