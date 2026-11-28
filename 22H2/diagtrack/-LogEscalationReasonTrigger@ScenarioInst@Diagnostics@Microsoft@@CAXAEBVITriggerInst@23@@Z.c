/*
 * XREFs of ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1800C1110
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C0880 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800095A8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlg.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+68h] [rbp+10h] BYREF
  int v7; // [rsp+70h] [rbp+18h] BYREF
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext
    && (qword_18038A278 & 0x20044) != 0
    && (qword_18038A280 & 0x20044) == qword_18038A280
    && !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 56LL))(a1)
                 + 48)
    && *(_DWORD *)&CallbackContext > 4u
    && tlgKeywordOn((__int64)&CallbackContext, 131140LL) )
  {
    v6 = *((_DWORD *)a1 + 233);
    v7 = *((_DWORD *)a1 + 232);
    v8 = *((_QWORD *)a1 + 32);
    v5[0] = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 16LL))(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v2,
      byte_180337F70,
      v3,
      v4,
      v5,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v6);
  }
}
