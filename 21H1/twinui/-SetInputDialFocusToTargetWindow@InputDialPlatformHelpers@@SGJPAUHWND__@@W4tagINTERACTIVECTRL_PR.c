/*
 * XREFs of ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x102A6EF1
 * Callers:
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z @ 0x102A6EC2 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z.c)
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x102A9303 (-_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AAEJABW4InputDialMenuGlobalTool@In.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __fastcall InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(int a1, int a2)
{
  void *v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+4h] [ebp-Ch]
  const char *v7; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    54,
    "SetInputDialFocusToTargetWindow: PromotionType=%d, hwnd=0x%08x",
    a2,
    a1);
  if ( SetInteractiveControlFocus(0, a2, a1) )
    return 0;
  if ( GetLastError() == 1400 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      "na",
      59,
      "SetInputDialFocusToTargetWindow: target window not valid");
    return 0;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
           v5,
           v6,
           v7);
}
