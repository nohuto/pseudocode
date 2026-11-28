/*
 * XREFs of RawStartModule @ 0x1C011E9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RawStartModule()
{
  __int64 result; // rax

  word_1C0201878 = 256;
  result = RtlInvokeStartRoutines(&RawStartStopRoutines, 7LL, &RawStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 4uLL;
  return result;
}
