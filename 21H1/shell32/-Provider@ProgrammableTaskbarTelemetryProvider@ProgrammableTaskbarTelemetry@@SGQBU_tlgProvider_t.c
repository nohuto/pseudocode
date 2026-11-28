/*
 * XREFs of ?Provider@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGQBU_tlgProvider_t@@XZ @ 0x699A1228
 * Callers:
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4FailureCases@1@@Z @ 0x6999E4BE (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SGX$$QAW4PinningEventType@1@AAI$$QAPBG@Z @ 0x6999E51F (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AAIPBG@ProgrammableTaskbarTelem.c)
 * Callees:
 *     ?get@?$static_lazy@VProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@@details@wil@@QAEPAVProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@P6AXXZ@Z @ 0x699A2111 (-get@-$static_lazy@VProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@@details@.c)
 */

const struct _tlgProvider_t *__stdcall ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider>::get(_lambda_62730c152192adb0d16bea1bf6e10bfd_::_lambda_invoker_cdecl_)
                                         + 4);
}
