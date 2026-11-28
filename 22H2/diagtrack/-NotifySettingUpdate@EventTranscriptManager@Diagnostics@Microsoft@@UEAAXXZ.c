/*
 * XREFs of ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180269C30
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800B1F04 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18011FF04 (--$emplace_back@V-$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Micros.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013A0C0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ??$make_unique@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@@Z @ 0x18026083C (--$make_unique@VInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$unorder.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_c0c2c1f40f095f74a764a8e61f7d0178___ @ 0x180261218 (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--unique_ptr_Mic.c)
 *     std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___ @ 0x18026138C (std--remove_if_std--_Deque_iterator_std--_Deque_val_std--_Deque_simple_types_std--u_ea_18026138C.c)
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1802615EC (--0-$_Hash@V-$_Uset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$_.c)
 *     ??0?$unordered_set@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x180261790 (--0-$unordered_set@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@st.c)
 *     ??0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@$$QEAV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@5@@Z @ 0x180262524 (--0InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAV-$map@U-$pair@.c)
 *     ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180270E30 (-erase@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  std::_Mutex_base *v2; // rbx
  _QWORD ***v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD **v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  const char *v10; // r9
  _QWORD ***v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD **v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  void (__fastcall ***v18)(_QWORD, __int64); // rsi
  _QWORD ***v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD **v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  __int128 v25; // [rsp+20h] [rbp-78h] BYREF
  __int64 v26; // [rsp+30h] [rbp-68h]
  __int128 v27; // [rsp+38h] [rbp-60h] BYREF
  __int64 v28; // [rsp+48h] [rbp-50h]
  __int128 v29; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30; // [rsp+60h] [rbp-38h]
  _QWORD v31[6]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  void (__fastcall ***inserted)(_QWORD, __int64); // [rsp+A0h] [rbp+8h] BYREF
  std::_Mutex_base *v34; // [rsp+A8h] [rbp+10h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  v34 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752);
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
  try
  {
    if ( *((_QWORD *)this + 200) != *((_QWORD *)this + 201) || *((_QWORD *)this + 199) )
    {
      inserted = (void (__fastcall ***)(_QWORD, __int64))operator new(0x38uLL);
      inserted = (void (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem(
                                                           (__int64)inserted,
                                                           (__int64 *)this + 198,
                                                           (_QWORD *)this + 200);
      v3 = (_QWORD ***)((char *)this + 1896);
      v4 = *((_QWORD *)this + 240);
      v5 = v4 + *((_QWORD *)this + 241);
      v6 = 0LL;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        v6 = *v3;
      v29 = 0LL;
      if ( v6 )
      {
        v7 = *v6;
        if ( v7 )
          *(_QWORD *)&v29 = *v7;
      }
      v30 = v5;
      v25 = 0LL;
      v26 = v5;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        *(_QWORD *)&v25 = *v3;
      v27 = 0LL;
      v28 = v4;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        *(_QWORD *)&v27 = *v3;
      v8 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_e943cbc9268b54382c89aef7763e0357___(
             v31,
             (__int64)&v27,
             (__int64)&v25);
      v27 = 0LL;
      if ( *v8 )
      {
        v9 = *(_QWORD **)*v8;
        if ( v9 )
          *(_QWORD *)&v27 = *v9;
      }
      v28 = v8[2];
      ((void (__fastcall *)(char *, __int128 *, __int128 *, __int128 *))std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase)(
        (char *)this + 1896,
        &v25,
        &v27,
        &v29);
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem>>(
        (_QWORD *)this + 237,
        (__int64 *)&inserted);
      wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 21);
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&inserted);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      if ( !*((_QWORD *)this + 213) )
        goto LABEL_50;
      std::make_unique<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem,std::unordered_set<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual,std::allocator<std::pair<std::wstring,unsigned long>>>,0>(
        &inserted,
        (__int64)this + 1688);
      v11 = (_QWORD ***)((char *)this + 1896);
      v12 = *((_QWORD *)this + 240);
      v13 = v12 + *((_QWORD *)this + 241);
      v14 = 0LL;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        v14 = *v11;
      v25 = 0LL;
      if ( v14 )
      {
        v15 = *v14;
        if ( v15 )
          *(_QWORD *)&v25 = *v15;
      }
      v26 = v13;
      v29 = 0LL;
      v30 = v13;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        *(_QWORD *)&v29 = *v11;
      v27 = 0LL;
      v28 = v12;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        *(_QWORD *)&v27 = *v11;
      v16 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_c0c2c1f40f095f74a764a8e61f7d0178___(
              v31,
              (__int64)&v27,
              (__int64)&v29);
      v29 = 0LL;
      if ( *v16 )
      {
        v17 = *(_QWORD **)*v16;
        if ( v17 )
          *(_QWORD *)&v29 = *v17;
      }
    }
    else
    {
      if ( !*((_QWORD *)this + 205) )
        goto LABEL_50;
      v18 = (void (__fastcall ***)(_QWORD, __int64))operator new(0x90uLL);
      inserted = v18;
      *((_WORD *)v18 + 4) = 2;
      *v18 = (void (__fastcall **)(_QWORD, __int64))&Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::`vftable';
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
        (__int64)(v18 + 2),
        (__int64)this + 1624);
      std::unordered_set<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual,std::allocator<std::pair<std::wstring,unsigned long>>>::unordered_set<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual,std::allocator<std::pair<std::wstring,unsigned long>>>((__int64)(v18 + 10));
      inserted = v18;
      v19 = (_QWORD ***)((char *)this + 1896);
      v20 = *((_QWORD *)this + 240);
      v21 = v20 + *((_QWORD *)this + 241);
      v22 = 0LL;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        v22 = *v19;
      v25 = 0LL;
      if ( v22 )
      {
        v23 = *v22;
        if ( v23 )
          *(_QWORD *)&v25 = *v23;
      }
      v26 = v21;
      v29 = 0LL;
      v30 = v21;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        *(_QWORD *)&v29 = *v19;
      v27 = 0LL;
      v28 = v20;
      if ( this != (Microsoft::Diagnostics::EventTranscriptManager *)-1896LL )
        *(_QWORD *)&v27 = *v19;
      v16 = std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________lambda_c0c2c1f40f095f74a764a8e61f7d0178___(
              v31,
              (__int64)&v27,
              (__int64)&v29);
      v29 = 0LL;
      if ( *v16 )
      {
        v24 = *(_QWORD **)*v16;
        if ( v24 )
          *(_QWORD *)&v29 = *v24;
      }
    }
    v30 = v16[2];
    ((void (__fastcall *)(char *, __int128 *, __int128 *, __int128 *))std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase)(
      (char *)this + 1896,
      &v27,
      &v29,
      &v25);
    std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem>>(
      (_QWORD *)this + 237,
      (__int64 *)&inserted);
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)this + 21);
    std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&inserted);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x541,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      v10);
    v2 = v34;
  }
LABEL_50:
  std::_Mutex_base::unlock(v2);
}
