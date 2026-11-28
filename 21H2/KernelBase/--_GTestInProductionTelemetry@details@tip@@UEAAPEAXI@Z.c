/*
 * XREFs of ??_GTestInProductionTelemetry@details@tip@@UEAAPEAXI@Z @ 0x1800A60D0
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x180009C20 (AppContainerFreeMemory.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180102094 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

tip::details::TestInProductionTelemetry *__fastcall tip::details::TestInProductionTelemetry::`scalar deleting destructor'(
        tip::details::TestInProductionTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(this);
  return this;
}
