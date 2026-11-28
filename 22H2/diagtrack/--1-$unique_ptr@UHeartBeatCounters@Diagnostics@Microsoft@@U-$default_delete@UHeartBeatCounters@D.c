/*
 * XREFs of ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180146AAC
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::Fire_::_1_::dtor$0 @ 0x1802BA3A1 (_Microsoft--Diagnostics--HeartBeat--Fire_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1800ADBD4 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(
        Microsoft::Diagnostics::HeartBeatCounters **a1)
{
  if ( *a1 )
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()((__int64)a1, *a1);
}
