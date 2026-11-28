/*
 * XREFs of ?_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z @ 0x102A96A3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@PA_N_NPAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A7C1F (-GetGlobalToolActions@InputGlobalToolHandler@@SGJPBGW4InputDialMenuGlobalTool@InputDialCommon@@P.c)
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CGJABV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x102A8F0E (-_ExecuteCustomAction@InputGlobalToolHandler@@CGJABV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z @ 0x102A9214 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CGJGG@Z.c)
 */

void *__fastcall InputGlobalToolHandler::_UndoRedo(const WCHAR *a1, int a2)
{
  void *GlobalToolActions; // esi
  int v5; // edx
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+8h] [ebp-28h]
  unsigned int v11; // [esp+14h] [ebp-1Ch] BYREF
  int v12; // [esp+18h] [ebp-18h]
  int v13; // [esp+1Ch] [ebp-14h]
  _BYTE v14[9]; // [esp+23h] [ebp-Dh] BYREF
  int v15; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  GlobalToolActions = (void *)InputGlobalToolHandler::GetGlobalToolActions(a1, 4, v14, a2 > 0, &v11);
  if ( (int)GlobalToolActions < 0 )
  {
    v5 = 157;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      GlobalToolActions,
      v8,
      v9,
      v10);
    goto LABEL_11;
  }
  if ( !((int)(v12 - v11) >> 2) )
  {
    GlobalToolActions = (void *)InputGlobalToolHandler::_SendKeyboardKeyCombo(17, (a2 <= 0) + 89);
    if ( (int)GlobalToolActions < 0 )
    {
      v5 = 166;
      goto LABEL_8;
    }
    goto LABEL_10;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    161,
    "_UndoRedo: id=%ws, actions.size=%d",
    a1,
    (int)(v12 - v11) >> 2);
  v6 = (void *)InputGlobalToolHandler::_ExecuteCustomAction(&v11);
  GlobalToolActions = v6;
  if ( (int)v6 >= 0 )
  {
LABEL_10:
    GlobalToolActions = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    162,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    v6,
    v8,
    v9,
    v10);
LABEL_11:
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&v11);
  return GlobalToolActions;
}
