/*
 * XREFs of InetStopInspectModule @ 0x1C00F13A0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C01210E4 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C012EC58 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022C15C (EQoSStopModules.c)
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
