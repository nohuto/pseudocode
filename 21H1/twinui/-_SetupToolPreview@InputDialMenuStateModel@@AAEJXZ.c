/*
 * XREFs of ?_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ @ 0x102A5D88
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3D58 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5827 (-_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ @ 0x102A5E2E (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AAEJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_SetupToolPreview(InputDialMenuStateModel *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  void *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    210,
    "_SetupToolPreview");
  v2 = (void *)InputDialMenuStateModel::_SetMenuVisibility((int *)this, 3);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1491,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v2,
      v7,
      v8,
      v9);
    return v3;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 16))(*((_DWORD *)this + 44));
  v3 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1492,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v5,
      v7,
      v8,
      v9);
    return v3;
  }
  v6 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 36))(*((_DWORD *)this + 44));
  v3 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1493,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v6,
      v7,
      v8,
      v9);
    return v3;
  }
  return 0;
}
