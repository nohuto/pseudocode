/*
 * XREFs of _dynamic_initializer_for__GameDVR_OutputDebug::s_hTraceOutputFile__ @ 0x1009B690
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__GameDVR_OutputDebug::s_hTraceOutputFile__()
{
  return atexit(dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_hTraceOutputFile__);
}
