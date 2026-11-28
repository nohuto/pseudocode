/*
 * XREFs of ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4E4C
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessOnViewHiddenEvent(InputDialMenuStateModel *this)
{
  DWORD LowPart; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  LARGE_INTEGER SystemTime; // [esp+8h] [ebp-8h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    178,
    "ProcessOnViewHiddenEvent");
  NtQuerySystemTime(&SystemTime);
  LowPart = SystemTime.LowPart;
  *((_DWORD *)this + 45) = 0;
  *((_QWORD *)this + 23) = __PAIR64__(SystemTime.HighPart, LowPart);
  v3 = (void *)InputDialMenuStateModel::_SetMenuVisibility(this, 0);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3,
      v6,
      v7,
      SystemTime.LowPart);
  return v4;
}
