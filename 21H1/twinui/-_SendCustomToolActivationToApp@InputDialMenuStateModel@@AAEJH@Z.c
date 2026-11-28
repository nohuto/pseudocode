/*
 * XREFs of ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AAEJH@Z @ 0x102A5BE9
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z @ 0x1029BD9C (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QAEJPAUHWND__@@I@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_SendCustomToolActivationToApp(HWND *this, unsigned int a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    12,
    "_SendCustomToolActivationToApp: viewIndex = %d",
    a2);
  v3 = AppCustomizedMenuMap::SendCustomToolActivationToApp((AppCustomizedMenuMap *)(this + 2), this[42], a2);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    525,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v3,
    v6,
    v7,
    v8);
  return v4;
}
