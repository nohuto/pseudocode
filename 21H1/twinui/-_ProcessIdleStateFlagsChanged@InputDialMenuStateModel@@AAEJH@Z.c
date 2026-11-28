/*
 * XREFs of ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AAEJH@Z @ 0x100A2123
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QAEJXZ @ 0x100A232D (-AbortMenuShowActivity@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall InputDialMenuStateModel::_ProcessIdleStateFlagsChanged(InputDialMenuStateModel *this, int a2)
{
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    106,
    "_ProcessIdleStateFlagsChanged");
  *((_DWORD *)this + 195) = a2;
  v3 = (void *)InputDialMenuStateModel::AbortMenuShowActivity(this);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3,
      v5,
      v6,
      v7);
  return 0;
}
