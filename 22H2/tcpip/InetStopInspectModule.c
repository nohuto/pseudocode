/*
 * XREFs of InetStopInspectModule @ 0x1C00EFC90
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C011F974 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C012D3F8 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022AFCC (EQoSStopModules.c)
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
