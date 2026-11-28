/*
 * XREFs of ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QAEJXZ @ 0x102A257D
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781 (-GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z.c)
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029C002 (-SetActiveToolIndex@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 *     _lambda_2c86e63a70d241f8edce1394dd606f99_::operator() @ 0x102A13B4 (_lambda_2c86e63a70d241f8edce1394dd606f99_--operator().c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 */

void *__thiscall InputDialMenuStateModel::SetActiveToHighlightedTool(InputDialMenuStateModel *this)
{
  unsigned int *v2; // ebx
  void *ActiveToolInfo; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-28h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  InputDialMenuStateModel *v9; // [esp+14h] [ebp-14h] BYREF
  char v10; // [esp+18h] [ebp-10h]
  int v11; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = (unsigned int *)((char *)this + 376);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    19,
    "SetActiveToHighlightedTool: _selectedTool.ActiveToolIndex=%d",
    *((_DWORD *)this + 94));
  v9 = this;
  v10 = 1;
  v11 = 0;
  ActiveToolInfo = AppCustomizedMenuMap::SetActiveToolIndex(
                     (InputDialMenuStateModel *)((char *)this + 8),
                     *((HWND *)this + 42),
                     *v2);
  if ( (int)ActiveToolInfo >= 0 )
  {
    ActiveToolInfo = AppCustomizedMenuMap::GetActiveToolInfo(
                       (InputDialMenuStateModel *)((char *)this + 8),
                       *((HWND *)this + 42),
                       v2,
                       (void **)this + 81,
                       (bool *)this + 320);
    if ( (int)ActiveToolInfo >= 0 )
    {
      InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 0);
      return 0;
    }
    v4 = 548;
  }
  else
  {
    v4 = 542;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    ActiveToolInfo,
    v6,
    v7,
    v8);
  v10 = 0;
  lambda_2c86e63a70d241f8edce1394dd606f99_::operator()((int *)&v9, (int)v2);
  return ActiveToolInfo;
}
