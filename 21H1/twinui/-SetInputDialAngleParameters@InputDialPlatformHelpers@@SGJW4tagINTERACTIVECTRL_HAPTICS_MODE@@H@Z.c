/*
 * XREFs of ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SGJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z @ 0x102A6E72
 * Callers:
 *     ?RefreshInputDialAngleParameters@InputDialMenuStateModel@@QAEJXZ @ 0x102A1F84 (-RefreshInputDialAngleParameters@InputDialMenuStateModel@@QAEJXZ.c)
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QAEJXZ @ 0x102A80A7 (-ResetInputDialAngleParameters@InputGlobalToolHandler@@QAEJXZ.c)
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x102A9769 (-_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AAEJW4InputDialMenuGlobalTool@InputDial.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __fastcall InputDialPlatformHelpers::SetInputDialAngleParameters(int a1, int a2)
{
  void *v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+4h] [ebp-Ch]
  const char *v7; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    68,
    "SetInputDialAngleParameters: mode=%d, resolution=%d",
    a1,
    a2);
  if ( SetInteractiveCtrlRotationAngle(0, 0, a1, a2, 0) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
             v5,
             v6,
             v7);
}
