/*
 * XREFs of ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@II@Z @ 0x102A20CB
 * Callers:
 *     ?RemoveCustomMenuItem@CInputDialExperienceManager@@UAGJ_KII@Z @ 0x10290B30 (-RemoveCustomMenuItem@CInputDialExperienceManager@@UAGJ_KII@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A5CBA (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::RemoveItemFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  void *active; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    111,
    "RemoveItemFromCustomMenuSection: View window hwnd=0x%08x",
    a2);
  active = AppCustomizedMenuMap::RemoveToolFromMenuSection((InputDialMenuStateModel *)((char *)this + 8), a2, a3, a4);
  if ( (int)active < 0 )
  {
    v6 = 368;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active,
      v8,
      v9,
      v10);
    return active;
  }
  active = (void *)InputDialMenuStateModel::_DismissMenu(this);
  if ( (int)active < 0 )
  {
    v6 = 369;
    goto LABEL_3;
  }
  active = (void *)InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
  if ( (int)active < 0 )
  {
    v6 = 370;
    goto LABEL_3;
  }
  return 0;
}
