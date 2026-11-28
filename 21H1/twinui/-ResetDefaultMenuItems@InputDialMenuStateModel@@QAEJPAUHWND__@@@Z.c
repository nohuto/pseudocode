/*
 * XREFs of ?ResetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@@Z @ 0x102A2159
 * Callers:
 *     ?ResetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_K@Z @ 0x10290C00 (-ResetDefaultMenuItems@CInputDialExperienceManager@@UAGJ_K@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z @ 0x1029B9D6 (-ResetGlobalTools@AppCustomizedMenuMap@@QAEXPAUHWND__@@@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AAEJXZ @ 0x102A3B68 (-_DismissMenu@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::ResetDefaultMenuItems(InputDialMenuStateModel *this, HWND a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    150,
    "ResetDefaultMenuItems: View window hwnd=0x%08x",
    a2);
  AppCustomizedMenuMap::ResetGlobalTools((InputDialMenuStateModel *)((char *)this + 8), a2);
  v3 = (void *)InputDialMenuStateModel::_DismissMenu(this);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    408,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
