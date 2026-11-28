/*
 * XREFs of ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180232D8C
 * Callers:
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180231AA8 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180231E9C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180021AE4 (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VIForwar.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F0C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800787A4 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800880DC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800F52FC (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800F532C (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800F652C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800F652C.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012D3BC (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A8590 (--1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801B3508 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??4ForwarderMap@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801B3ED8 (--4ForwarderMap@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1801E9AA0 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?GetMetadataProviders@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBVForwarderMap@23@XZ @ 0x1801E9B34 (-GetMetadataProviders@MetadataEngine@Diagnostics@Microsoft@@QEBAAEBVForwarderMap@23@XZ.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801EC9D4 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217118 (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180230934 (--4-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180277A28 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  const struct Microsoft::Diagnostics::ForwarderMap *MetadataProviders; // rax
  __int64 v3; // rdx
  const struct Microsoft::Diagnostics::ETWTriggerDef **v4; // rdi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v5; // r14
  const struct Microsoft::Diagnostics::ETWTriggerDef *v6; // rbx
  __int64 *v7; // rbx
  _QWORD *v8; // rax
  __int64 *EtwForwarderPointers; // rbx
  __int64 v10; // rax
  __int64 *v11; // rax
  _QWORD *v12[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 *v13[2]; // [rsp+30h] [rbp-29h] BYREF
  std::_Ref_count_base *v14[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  __int64 v16; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp+7h] BYREF
  char *v18[4]; // [rsp+70h] [rbp+17h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
  if ( *((_BYTE *)this + 2752) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18033E097);
  }
  else
  {
    MetadataProviders = Microsoft::Diagnostics::MetadataEngine::GetMetadataProviders(*(&xmmword_180392D50 + 1));
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v12, MetadataProviders);
    std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(v13, v3);
    Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
      (__int64 *)this + 146,
      (__int64)v12,
      *((double *)this + 152),
      v13);
    v4 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 153);
    v5 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 154);
    while ( v4 != v5 )
    {
      v6 = *v4;
      if ( !*((_BYTE *)*v4 + 48) )
      {
        (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerDef *, char **))(*(_QWORD *)v6 + 80LL))(
          *v4,
          v18);
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
          (__int64)v12,
          &v16,
          (char *)v18);
        if ( (_QWORD *)v16 == v12[0] )
        {
          v7 = std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(v14, v6);
          v8 = (_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::operator[](
                           (char **)v12,
                           (char *)v18);
          std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
            v8,
            v7);
          if ( v14[1] )
            std::_Ref_count_base::_Decref(v14[1]);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, const struct Microsoft::Diagnostics::ETWTriggerDef *))(**(_QWORD **)(v16 + 64)
                                                                                               + 8LL))(
            *(_QWORD *)(v16 + 64),
            v6);
        }
        std::wstring::_Tidy_deallocate(v18);
      }
      v4 += 2;
    }
    EtwForwarderPointers = (__int64 *)Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(
                                        (__int64)v18,
                                        (_QWORD **)this + 148);
    v10 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)v14, v12);
    Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState(
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 296),
      v10,
      EtwForwarderPointers,
      1);
    if ( v14[0] )
    {
      std::_Deallocate<16,0>(
        (char *)v14[0],
        (const struct std::nothrow_t *)((v15 - (unsigned __int64)v14[0]) & 0xFFFFFFFFFFFFFFF8uLL));
      *(_OWORD *)v14 = 0LL;
      v15 = 0LL;
    }
    if ( v18[0] )
      std::_Deallocate<16,0>(v18[0], (const struct std::nothrow_t *)((v18[2] - v18[0]) & 0xFFFFFFFFFFFFFFF8uLL));
    v11 = (__int64 *)std::forward<unsigned long const &>((__int64)v12);
    Microsoft::Diagnostics::ForwarderMap::operator=((__int64 *)this + 148, v11);
    std::set<_GUID,LessGuid,std::allocator<_GUID>>::operator=((__int64 *)this + 150, (__int64 *)v13);
    Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1328));
    Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(*(&xmmword_180392D40 + 1));
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
      (char **)v13,
      (__int64)v13);
    Microsoft::Diagnostics::ForwarderMap::~ForwarderMap((char **)v12);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
}
