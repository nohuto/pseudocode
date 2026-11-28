/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z @ 0x102A2377
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UAGJ_KPAE@Z @ 0x10290CF0 (-SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UAGJ_KPAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ @ 0x102A364E (-UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ @ 0x102A5E2E (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(HWND *this, HWND a2, bool *a3)
{
  void *updated; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0,
    "SelectPreviouslyActiveMenuItem: View window hwnd=0x%08x",
    a2);
  InputDialMenuStateModel::UpdateActiveApp((InputDialMenuStateModel *)this);
  updated = AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem((AppCustomizedMenuMap *)(this + 2), a2, this[42], a3);
  if ( (int)updated < 0 )
  {
    v5 = 514;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      updated,
      v7,
      v8,
      v9);
    return updated;
  }
  if ( *a3 )
  {
    updated = (void *)InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
    if ( (int)updated < 0 )
    {
      v5 = 517;
      goto LABEL_3;
    }
  }
  return 0;
}
