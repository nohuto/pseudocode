/*
 * XREFs of ?AddCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x102A1425
 * Callers:
 *     ?Register@CInputDialExperienceManager@@UAGJ_K0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAIPAUEventRegistrationToken@@@Z @ 0x10290AE0 (-Register@CInputDialExperienceManager@@UAGJ_K0PAU-$IEventHandler@PAUIInspectable@@@Foundation@Wi.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x10299CCA (-AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectable@@@Found.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029A464 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::AddCustomMenuSection(
        int this,
        HWND a2,
        int a3,
        IUnknown *a4,
        _DWORD *a5,
        int *a6)
{
  void *v7; // esi
  int v8; // edx
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    235,
    "AddCustomMenuSection: View window hwnd=0x%08x, input sink = hwnd=0x%08x",
    a2,
    a3);
  v7 = AppCustomizedMenuMap::EnsureGlobalToolsEntry((AppCustomizedMenuMap *)(this + 8), a2);
  if ( (int)v7 < 0 )
  {
    v8 = 236;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v7,
      v10,
      v11,
      v12);
    return v7;
  }
  v7 = (void *)AppCustomizedMenuMap::AddMenuSection(this + 8, (int)a2, a3, a4, a5, a6);
  if ( (int)v7 < 0 )
  {
    v8 = 237;
    goto LABEL_3;
  }
  return 0;
}
