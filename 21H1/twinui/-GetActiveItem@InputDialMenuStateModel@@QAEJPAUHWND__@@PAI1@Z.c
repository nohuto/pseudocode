/*
 * XREFs of ?GetActiveItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PAI1@Z @ 0x102A1E1F
 * Callers:
 *     ?GetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KPAI1@Z @ 0x1028ECA0 (-GetSelectedMenuItem@CInputDialExperienceManager@@UAGJ_KPAI1@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 */

void *__thiscall InputDialMenuStateModel::GetActiveItem(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  void *ActiveTool; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    142,
    "GetActiveItem: View window hwnd=0x%08x",
    a2);
  ActiveTool = (void *)AppCustomizedMenuMap::GetActiveTool((InputDialMenuStateModel *)((char *)this + 8), a2, a3, a4);
  v6 = ActiveTool;
  if ( (int)ActiveTool >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    399,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    ActiveTool,
    v8,
    v9,
    savedregs);
  return v6;
}
