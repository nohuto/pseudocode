/*
 * XREFs of _dynamic_initializer_for__GameDVR_OutputDebug::s_TraceOutputFilePath__ @ 0x1009B660
 * Callers:
 *     <none>
 * Callees:
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int dynamic_initializer_for__GameDVR_OutputDebug::s_TraceOutputFilePath__()
{
  return atexit(dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_TraceOutputFilePath__);
}
