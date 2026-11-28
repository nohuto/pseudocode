/*
 * XREFs of ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A44E0
 * Callers:
 *     _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x1801A1E60 (_lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_--operator().c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EF51C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022D344 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _InterlockedExchange64((volatile __int64 *)this + 30, Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  _InterlockedExchange64((volatile __int64 *)this + 31, GetTickCount64());
  if ( (unsigned int)dword_18038C188 > 5 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&dword_18038C188,
      (int)&unk_180334C68);
}
