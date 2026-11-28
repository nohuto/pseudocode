/*
 * XREFs of ?OnServiceShutdown@AlternativeSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180221250
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180219DD0 (-OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221D20 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::OnServiceShutdown(
        Microsoft::Diagnostics::AlternativeSlot *this)
{
  const char *v2; // r9
  __int64 v3; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    Microsoft::Diagnostics::TraceSlot::OnServiceShutdown(this);
    if ( HIBYTE(dword_180392E5E)
      && (int)Microsoft::Diagnostics::AlternativeSlot::StartShutdownTrace(this) < 0
      && *(_DWORD *)&CallbackContext > 2u
      && tlgKeywordOn((__int64)&CallbackContext, 80LL) )
    {
      v5 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18033C001,
        v3,
        (__int64)v2,
        (__int64)&v5);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2D1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v2);
  }
}
