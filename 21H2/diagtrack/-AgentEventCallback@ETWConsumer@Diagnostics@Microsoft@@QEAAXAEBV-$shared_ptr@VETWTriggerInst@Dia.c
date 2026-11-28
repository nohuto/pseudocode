/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022BFCC
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8C8C (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031D10 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800536D0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8670 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DC2F4 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800FB838 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FBB10 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FD46C (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180101F08 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F6AC (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x18016630C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801699B0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180169A2C (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18022A080 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x18022A620 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18022E740 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  __m128i *v4; // rax
  char v5; // r14
  __int16 v6; // di
  __int64 v7; // r8
  char IsScenarioTrigger; // cl
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v13; // rax
  double v14; // xmm7_8
  double v15; // xmm6_8
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rcx
  char v17; // si
  char IsAnalyticsEvent; // r14
  const struct _GUID *v19; // rax
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v21; // rcx
  char result; // al
  Microsoft::Diagnostics::ETWConsumer *v23; // rcx
  const char *v24; // r9
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v28; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdi
  __int64 v32; // r8
  __int64 v33; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v34; // rcx
  char v35; // al
  int v36; // edx
  int v37; // r8d
  __int128 v38; // [rsp+30h] [rbp-158h] BYREF
  __int64 v39; // [rsp+40h] [rbp-148h] BYREF
  __int16 v40; // [rsp+48h] [rbp-140h]
  __int64 v41; // [rsp+50h] [rbp-138h] BYREF
  __int16 v42; // [rsp+58h] [rbp-130h]
  double v43; // [rsp+60h] [rbp-128h] BYREF
  char v44; // [rsp+69h] [rbp-11Fh]
  char v45; // [rsp+6Bh] [rbp-11Dh]
  __int64 v46; // [rsp+70h] [rbp-118h]
  char v47; // [rsp+78h] [rbp-110h]
  __m128i v48; // [rsp+80h] [rbp-108h] BYREF
  __int128 v49; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-E8h]
  __int64 v51; // [rsp+C0h] [rbp-C8h]
  __int64 v52; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v55; // [rsp+108h] [rbp-80h] BYREF
  __int64 v56; // [rsp+118h] [rbp-70h] BYREF
  __int64 v57; // [rsp+128h] [rbp-60h] BYREF
  _QWORD v58[7]; // [rsp+138h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]
  __int16 v60; // [rsp+198h] [rbp+10h]

  v38 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  try
  {
    v4 = (__m128i *)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 80LL))();
    v5 = std::_Traits_equal<std::char_traits<wchar_t>>(
           v4->m128i_i64[0],
           _mm_srli_si128(*v4, 8).m128i_i64[0],
           (unsigned __int16 *)v38,
           *((__int64 *)&v38 + 1));
    v6 = dword_180394E68;
    *((_DWORD *)*a2 + 68) = dword_180394E68;
    IsScenarioTrigger = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_180394D20, *a2, v7);
    if ( IsScenarioTrigger && (*((char *)*a2 + 593) < 0 || (v6 & 0x10) == 0 && (v6 & 0x80u) == 0 && (v6 & 0x800) == 0) )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 16897LL) )
      {
        v10 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v9, &v52)[1];
        *(_QWORD *)&v38 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v53);
        WORD4(v38) = 2 * v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18033F8C7,
          v11,
          v12,
          (__int64 *)&v38);
      }
      IsScenarioTrigger = 0;
    }
    v13 = *a2;
    *((_BYTE *)v13 + 593) &= ~0x40u;
    *((_BYTE *)v13 + 593) |= IsScenarioTrigger << 6;
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (RTL_SRWLOCK *)xmmword_180394D20,
      (__int64)&v43,
      (__int64)*a2,
      2u,
      0);
    if ( v5 && HIBYTE(word_180394E82) )
    {
      v14 = DOUBLE_100_0;
      v15 = DOUBLE_100_0;
    }
    else
    {
      v15 = v43;
      v14 = DOUBLE_100_0;
    }
    v16 = *a2;
    *((double *)v16 + 36) = v15;
    LOBYTE(v60) = 1;
    HIBYTE(v60) = v44;
    *((_WORD *)v16 + 139) = v60;
    LOBYTE(v60) = 1;
    HIBYTE(v60) = v45;
    *((_WORD *)*a2 + 138) = v60;
    *((_QWORD *)*a2 + 125) = v46;
    v17 = (*((_BYTE *)*a2 + 592) & 0x40) != 0 && !v47;
    v48 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v54);
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, &v48);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v19 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 64LL))(*a2);
      if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v19) )
        Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*a2, 1, 1);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl);
    v21 = *a2;
    if ( IsEnabled )
      result = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v21);
    else
      result = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v21);
    if ( !result || (v6 & 8) != 0 || (v6 & 0x400) != 0 && IsAnalyticsEvent || (v6 & 4) != 0 && v17 )
    {
      if ( v15 + *((double *)xmmword_180394D20 + 77) > v14 )
      {
        v28 = *a2;
        *((_BYTE *)v28 + 593) |= 0x10u;
        *((_BYTE *)v28 + 592) &= ~0x40u;
        *((_BYTE *)v28 + 592) |= v17 << 6;
        v29 = *a2;
        *((_BYTE *)v29 + 592) &= ~0x80u;
        *((_BYTE *)v29 + 592) |= IsAnalyticsEvent << 7;
      }
      result = *((_BYTE *)*a2 + 593);
      if ( (result & 0x40) != 0 || (result & 0x10) != 0 )
      {
        result = Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v23, *a2, (__int64)*a2);
        if ( result )
        {
          v34 = *a2;
          v35 = *((_BYTE *)*a2 + 593);
          if ( (v35 & 0x40) != 0 && (v35 & 0x10) == 0 )
            *((_QWORD *)v34 + 36) = 0x4059000000000000LL;
          v51 = 0LL;
          v36 = *((_DWORD *)v34 + 246);
          v49 = 0LL;
          v50 = 0LL;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(v34, (v36 & 0x100000) != 0, &v49);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          if ( (*((_BYTE *)*a2 + 593) & 0x40) != 0 )
          {
            LOBYTE(v37) = 1;
            result = Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(a1, (_DWORD)a2, v37, 0, 0, 0LL);
          }
          else
          {
            result = Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180394D90, *a2, 0LL);
          }
        }
      }
      else if ( *(_DWORD *)&CallbackContext > 3u )
      {
        result = tlgKeywordOn((__int64)&CallbackContext, 513LL);
        if ( result )
        {
          v31 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v30, &v57)[1];
          v41 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v58);
          v42 = 2 * v31;
          result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                     (int)&CallbackContext,
                     (int)&unk_18033F88D,
                     v32,
                     v33,
                     &v41);
        }
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 2u )
    {
      result = tlgKeywordOn((__int64)&CallbackContext, 16897LL);
      if ( result )
      {
        v25 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v55)[1];
        v39 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v56);
        v40 = 2 * v25;
        result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                   (int)&CallbackContext,
                   (int)&unk_18033F848,
                   v26,
                   v27,
                   &v39);
      }
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x935,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
             v24);
  }
  return result;
}
