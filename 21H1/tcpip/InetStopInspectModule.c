/*
 * XREFs of InetStopInspectModule @ 0x1C00F1420
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C01213F8 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C012EEB8 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  __int64 result; // rax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
