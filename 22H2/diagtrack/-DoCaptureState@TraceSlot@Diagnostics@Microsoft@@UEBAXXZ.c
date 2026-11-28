/*
 * XREFs of ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180219310
 * Callers:
 *     ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180220B30 (-DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180222E00 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802249D0 (-DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802267F0 (-DoCaptureState@SelfDiagSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x18000B114 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3@U3@U3@U-$_tl.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U4@U3@U4@U1@U?$_tlgWrapperByVal@$03@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@6563AEBU?$_tlgWrapperByVal@$03@@7@Z @ 0x18000B220 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperB.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800C9A3C (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180219878 (-GetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@DU-$char_traits@D.c)
 *     ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x180219954 (-GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceSlot::DoCaptureState(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r14
  _QWORD *v8; // rbx
  __int64 v9; // r12
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+80h] [rbp-98h] BYREF
  __int64 v18; // [rsp+88h] [rbp-90h] BYREF
  struct Microsoft::Diagnostics::ITraceProfileDef *v19; // [rsp+90h] [rbp-88h] BYREF
  std::_Ref_count_base *v20; // [rsp+98h] [rbp-80h]
  __int128 v21; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-68h] BYREF
  __int16 v23; // [rsp+B8h] [rbp-60h]
  __int64 v24; // [rsp+C0h] [rbp-58h] BYREF
  __int16 v25; // [rsp+C8h] [rbp-50h]
  _BYTE v26[16]; // [rsp+D0h] [rbp-48h] BYREF
  _BYTE v27[56]; // [rsp+E0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  char v29; // [rsp+120h] [rbp+8h] BYREF
  char v30; // [rsp+128h] [rbp+10h] BYREF
  int v31; // [rsp+130h] [rbp+18h] BYREF
  __int64 v32; // [rsp+138h] [rbp+20h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033B652);
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
  {
    v29 = *((_BYTE *)this + 61);
    v30 = *((_BYTE *)this + 60);
    v31 = *((_DWORD *)this + 14);
    v32 = *((_QWORD *)this + 6);
    v16 = *((_QWORD *)this + 5);
    v15 = *((_QWORD *)this + 4);
    v17 = *((_QWORD *)this + 3);
    v18 = (__int64)this + 8;
    v6 = 2LL * *((unsigned __int8 *)this + 336);
    v19 = (struct Microsoft::Diagnostics::ITraceProfileDef *)*((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
                                                             + 2 * *((unsigned __int8 *)this + 336));
    LOWORD(v20) = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v6 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v6,
      byte_18033B67D,
      v5,
      (__int64)a4,
      (__int64 *)&v19,
      &v18,
      (__int64)&v17,
      (__int64)&v15,
      (__int64)&v16,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29);
  }
  v7 = (_QWORD *)*((_QWORD *)this + 17);
  v8 = (_QWORD *)*v7;
  try
  {
    while ( v8 != v7 )
    {
      v9 = v8[3];
      LODWORD(v32) = 0;
      v21 = *(_OWORD *)(v9 + 16);
      Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITraceProfileDef>(
        xmmword_180392E10,
        &v19,
        (__int16 *)&v21);
      if ( v19 )
      {
        Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(this, v19, (unsigned int *)&v32);
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
        {
          LODWORD(v15) = v10;
          LODWORD(v16) = v32;
          Microsoft::Diagnostics::ITraceProfileDef::GetProfile(v19, v26);
          v22 = *(_QWORD *)Microsoft::Diagnostics::ITraceProfileDef::GetProfile(v11, v27);
          v23 = v12;
          v29 = *(_BYTE *)(v9 + 6);
          v18 = *(_QWORD *)(v9 + 8);
          v30 = *(_BYTE *)(v9 + 1);
          LOBYTE(v31) = *(_BYTE *)v9;
          v17 = *(_QWORD *)(v9 + 24);
          *(_QWORD *)&v21 = v9 + 40;
          v13 = 2LL * *((unsigned __int8 *)this + 336);
          v24 = *((_QWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames
                + 2 * *((unsigned __int8 *)this + 336));
          v25 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v13 + 4);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v13,
            byte_18033B53F,
            v12,
            v14,
            &v24,
            (__int64 *)&v21,
            (__int64)&v17,
            (__int64)&v31,
            (__int64)&v30,
            (__int64)&v18,
            (__int64)&v29,
            &v22,
            (__int64)&v16,
            (__int64)&v15);
        }
      }
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
      v8 = (_QWORD *)*v8;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5B1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      a4);
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033B627);
}
