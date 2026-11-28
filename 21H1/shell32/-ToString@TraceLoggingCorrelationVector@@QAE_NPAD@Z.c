/*
 * XREFs of ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x69A38F5D
 * Callers:
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69A38F00 (-ToString@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x69908723 (-ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z.c)
 */

char __thiscall TraceLoggingCorrelationVector::ToString(TraceLoggingCorrelationVector *this, char *a2)
{
  char *v2; // esi
  unsigned int v3; // edi
  unsigned int v4; // ecx

  v2 = (char *)this + 136;
  do
  {
    v3 = *(_DWORD *)v2;
    v4 = *((_DWORD *)v2 + 1);
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)v2, *(_QWORD *)v2, *(_QWORD *)v2) != __PAIR64__(v4, v3) );
  return TraceLoggingCorrelationVector::ToStringImpl(this, __SPAIR64__(v4, v3), a2);
}
