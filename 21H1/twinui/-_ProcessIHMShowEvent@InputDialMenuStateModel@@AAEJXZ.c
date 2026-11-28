/*
 * XREFs of ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AAEJXZ @ 0x100D903D
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessIHMShowEvent(InputDialMenuStateModel *this)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v5; // [esp+0h] [ebp-10h]
  const char *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    252,
    "IHMShow");
  if ( !(*(unsigned __int8 (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 52))(*((_DWORD *)this + 44)) )
    return 0;
  InputDialMenuStateModel::_SetMenuVisibility(this, 1);
  v3 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 12))(*((_DWORD *)this + 44));
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v3,
    v5,
    v6,
    v7);
  return v4;
}
