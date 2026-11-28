/*
 * XREFs of ?ToString@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69A38F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z @ 0x69A38F5D (-ToString@TraceLoggingCorrelationVector@@QAE_NPAD@Z.c)
 */

int __stdcall TelemetryCorrelationVectorServiceProvider::ToString(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  TraceLoggingCorrelationVector *v2; // edi
  char *v3; // eax
  char *v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]

  v2 = (TraceLoggingCorrelationVector *)*((_DWORD *)this + 7);
  if ( v2 && (LODWORD(v6) = 129, v3 = (char *)CoTaskMemAlloc(v6), (v4 = v3) != 0) )
    TraceLoggingCorrelationVector::ToString(v2, v3);
  else
    v4 = 0;
  *a2 = v4;
  if ( v4 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
    (void *)0x8007000E,
    HIDWORD(v6),
    v7,
    v8);
  return -2147024882;
}
