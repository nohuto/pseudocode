/*
 * XREFs of ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x180136680
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180160300 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18016DFD4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??0_CancellationTokenState@details@Concurrency@@QEAA@XZ @ 0x1801366B4 (--0_CancellationTokenState@details@Concurrency@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

Concurrency::cancellation_token_source *__fastcall Concurrency::cancellation_token_source::cancellation_token_source(
        Concurrency::cancellation_token_source *this)
{
  Concurrency::details::_CancellationTokenState *v3; // [rsp+30h] [rbp+8h]

  v3 = (Concurrency::details::_CancellationTokenState *)operator new(0x78uLL);
  *(_QWORD *)this = Concurrency::details::_CancellationTokenState::_CancellationTokenState(v3);
  return this;
}
