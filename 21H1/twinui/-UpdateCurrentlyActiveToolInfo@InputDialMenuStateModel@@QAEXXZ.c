/*
 * XREFs of ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ @ 0x102A3756
 * Callers:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4EBB (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5191 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ @ 0x102A5E2E (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z @ 0x1029A781 (-GetActiveToolInfo@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAIPAUInputDialToolInfo@@PA_N@Z.c)
 */

void __thiscall InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(InputDialMenuStateModel *this)
{
  void *ActiveToolInfo; // eax
  unsigned int v3; // [esp+0h] [ebp-10h]
  const char *v4; // [esp+4h] [ebp-Ch]
  int v5; // [esp+8h] [ebp-8h]
  void *retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    47,
    "UpdateCurrentlyActiveToolInfo");
  ActiveToolInfo = AppCustomizedMenuMap::GetActiveToolInfo(
                     (InputDialMenuStateModel *)((char *)this + 8),
                     *((HWND *)this + 42),
                     (unsigned int *)this + 94,
                     (void **)this + 81,
                     (bool *)this + 320);
  if ( (int)ActiveToolInfo < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      ActiveToolInfo,
      v3,
      v4,
      v5);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    55,
    "UpdateCurrentlyActiveToolInfo: _selectedTool.ActiveToolIndex=%d, _selectedTool.IsGlobal=%d",
    *((_DWORD *)this + 94),
    *((unsigned __int8 *)this + 320));
}
