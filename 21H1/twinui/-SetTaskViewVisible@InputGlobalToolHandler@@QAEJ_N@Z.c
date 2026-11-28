/*
 * XREFs of ?SetTaskViewVisible@InputGlobalToolHandler@@QAEJ_N@Z @ 0x102A82D2
 * Callers:
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

int __thiscall InputGlobalToolHandler::SetTaskViewVisible(InputGlobalToolHandler *this, bool a2)
{
  int result; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    42,
    "SetTaskViewVisible: taskViewVisible=%d",
    a2);
  if ( a2 == *((_BYTE *)this + 128) )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      46,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  *((_BYTE *)this + 128) = a2;
  result = 0;
  *((_BYTE *)this + 129) = 0;
  return result;
}
