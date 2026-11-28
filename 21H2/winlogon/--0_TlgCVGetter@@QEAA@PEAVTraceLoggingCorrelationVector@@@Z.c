/*
 * XREFs of ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1400873C0
 * Callers:
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x140087F24 (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x140088014 (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x140087E48 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

_TlgCVGetter *__fastcall _TlgCVGetter::_TlgCVGetter(_TlgCVGetter *this, struct TraceLoggingCorrelationVector *a2)
{
  if ( a2 )
    TraceLoggingCorrelationVector::ToStringImpl(
      a2,
      _InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 17, 0LL),
      (char *)this);
  else
    *(_BYTE *)this = 0;
  return this;
}
