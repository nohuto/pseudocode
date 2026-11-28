/*
 * XREFs of ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A24F9
 * Callers:
 *     ?SetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KIIPAE@Z @ 0x102918E0 (-SetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KIIPAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ @ 0x102A364E (-UpdateActiveApp@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ @ 0x102A5E2E (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::SetActiveItemForCustomMenuSection(
        HWND *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  void *updated; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    131,
    "SetActiveItemForCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    a2,
    a3,
    a4);
  InputDialMenuStateModel::UpdateActiveApp((InputDialMenuStateModel *)this);
  updated = AppCustomizedMenuMap::SetActiveToolForMenuSection((AppCustomizedMenuMap *)(this + 2), a2, this[42], a3, a4);
  if ( (int)updated < 0 )
  {
    v6 = 390;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      updated,
      v8,
      v9,
      v10);
    return updated;
  }
  updated = (void *)InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
  if ( (int)updated < 0 )
  {
    v6 = 391;
    goto LABEL_3;
  }
  return 0;
}
