/*
 * XREFs of ?OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180223250
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000906C (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1801297D0 (-StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180219D18 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        char a4)
{
  __int64 v7; // rcx
  const struct _GUID **v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned __int64 *v11; // r8
  __int64 v12; // r9
  Microsoft::Diagnostics::AotSlot *v13; // rcx
  int started; // eax
  const struct _GUID *v15; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v16[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a4 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 72LL) )
    {
      v15 = *v8;
      v16[0] = (unsigned __int64)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v7,
        byte_18033C8FA,
        (__int64)v8,
        v9,
        v16,
        (__int64)&v15);
    }
  }
  else if ( (((_WORD)dword_180392E5E - 2) & 0xFFFD) != 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 72LL) )
    {
      v16[0] = *v11;
      v15 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v10,
        byte_18033C73C,
        (__int64)v11,
        v12,
        &v15,
        (__int64)v16);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, a3) )
    {
      v16[0] = 0LL;
      started = Microsoft::Diagnostics::AotSlot::StartSlotTrace(v13, &GUID_NULL, &GUID_NULL, v16);
      if ( started < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1DD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)started);
        JUMPOUT(0x180223384LL);
      }
    }
  }
}
