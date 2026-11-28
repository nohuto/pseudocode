/*
 * XREFs of ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ @ 0x102A5E2E
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z @ 0x102A2377 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z @ 0x102A23FB (-SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A24F9 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ @ 0x102A3756 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ @ 0x102A5D88 (-_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(InputDialMenuStateModel *this)
{
  int v2; // esi
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    233,
    "_UpdateMenuWithProgrammaticToolActivation");
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
  v2 = *((_DWORD *)this + 94);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    239,
    "Highlighted Tool Index: highLightedToolIndex=%d",
    v2);
  if ( *(_DWORD *)this >= 2u )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int))(**((_DWORD **)this + 44) + 24))(*((_DWORD *)this + 44), v2);
    if ( (int)v3 < 0 )
    {
      v4 = 1530;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v3,
        v6,
        v7,
        v8);
      return v3;
    }
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 40))(*((_DWORD *)this + 44));
    v3 = InputDialMenuStateModel::_SetupToolPreview(this);
    if ( (int)v3 < 0 )
    {
      v4 = 1532;
      goto LABEL_4;
    }
  }
  return 0;
}
