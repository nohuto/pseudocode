/*
 * XREFs of ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018F6A4
 * Callers:
 *     ?StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x180196D40 (-StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::OobeCompletedCallback(
        Microsoft::Diagnostics::SettingsManager *this)
{
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180333EFF);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D20, 0LL, 0LL) )
    SetEvent(*((HANDLE *)xmmword_180394D20 + 11));
  *((_BYTE *)this + 864) = 1;
  Microsoft::Diagnostics::SettingsManager::TriggerSettingsDownload(this);
}
