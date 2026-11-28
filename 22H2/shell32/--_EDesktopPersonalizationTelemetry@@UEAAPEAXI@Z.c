/*
 * XREFs of ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18012E1E0
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CAXXZ @ 0x18012D450 (-_lambda_invoker_cdecl_@_lambda_13d42f8e58d57d50e07999b61ffa64f4_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x180420B00 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_576b8a055e1eddaf8c0f48bcebe2427e_@@CAXXZ @ 0x180492870 (-_lambda_invoker_cdecl_@_lambda_576b8a055e1eddaf8c0f48bcebe2427e_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800C4794 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DesktopPersonalizationTelemetry *__fastcall DesktopPersonalizationTelemetry::`vector deleting destructor'(
        DesktopPersonalizationTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
