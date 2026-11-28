/*
 * XREFs of _CTravelLog::Travel_::_1_::dtor$0 @ 0x1803AD8BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::Travel_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(
           (__int64 *)(a2 + 48),
           (volatile int *)a2);
}
