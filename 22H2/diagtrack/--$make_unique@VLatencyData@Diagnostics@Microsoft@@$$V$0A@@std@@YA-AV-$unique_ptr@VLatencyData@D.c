/*
 * XREFs of ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180171934
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18017B510 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802548FC (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::LatencyData,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::LatencyData *v2; // rax

  v2 = (Microsoft::Diagnostics::LatencyData *)operator new(0x88uLL);
  *a1 = Microsoft::Diagnostics::LatencyData::LatencyData(v2);
  return a1;
}
