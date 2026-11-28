/*
 * XREFs of ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18023C940
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180005DCC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D0098 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180136B68 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x18019C488 (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 *     ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x18023CD00 (-LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$.c)
 *     ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x18023CDC0 (-LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rbx
  __int64 *v6; // rax
  _QWORD *v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 *v10; // rbx
  __int64 *v11; // rax
  _QWORD *v12; // r8
  __int64 v13; // rcx
  _QWORD *v14; // rax
  const char *v15; // r9
  __int128 v16; // [rsp+40h] [rbp-38h]
  __int128 v17; // [rsp+40h] [rbp-38h]
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 *v21; // [rsp+80h] [rbp+8h] BYREF
  double v22; // [rsp+88h] [rbp+10h] BYREF
  double v23; // [rsp+90h] [rbp+18h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033F05E);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v19,
      (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 824));
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    {
      v21 = (__int64 *)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((unsigned __int16 *)this + 244);
      v22 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 248);
      v23 = Microsoft::Diagnostics::DynamicConfig<double>::Get((__int64)this + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v2,
        byte_18033EF13,
        v3,
        v4,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21);
    }
    v5 = (__int64 *)*((_QWORD *)this + 113);
    v6 = (__int64 *)*v5;
    v21 = (__int64 *)*v5;
    while ( v6 != v5 )
    {
      v7 = v6 + 4;
      v8 = v6[6];
      v9 = v7;
      if ( v7[3] >= 8uLL )
        v9 = (_QWORD *)*v7;
      *(_QWORD *)&v16 = v9;
      *((_QWORD *)&v16 + 1) = v8;
      v18 = v16;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(v8, &v18, v7 + 4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v21);
      v6 = v21;
    }
    v10 = (__int64 *)*((_QWORD *)this + 115);
    v11 = (__int64 *)*v10;
    v21 = (__int64 *)*v10;
    while ( v11 != v10 )
    {
      v12 = v11 + 4;
      v13 = v11[6];
      v14 = v12;
      if ( v12[3] >= 8uLL )
        v14 = (_QWORD *)*v12;
      *(_QWORD *)&v17 = v14;
      *((_QWORD *)&v17 + 1) = v13;
      v18 = v17;
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(v13, &v18, v12 + 4);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v21);
      v11 = v21;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x26E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
      v15);
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033EFA3);
}
