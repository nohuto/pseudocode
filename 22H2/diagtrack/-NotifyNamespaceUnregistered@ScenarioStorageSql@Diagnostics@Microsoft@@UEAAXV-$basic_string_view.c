/*
 * XREFs of ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C7840
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180009C9C (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18008816C (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180088F28 (--1-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C7B2C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C7BFC (-IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801BDF34 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18021862C (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int64 v5; // rsi
  const char *v6; // r9
  void (__fastcall *v7)(__int64, Microsoft::Diagnostics::ScenarioStorageSql **, __int64); // rbx
  __int64 NamespaceHash; // rax
  const char *v9; // r9
  Microsoft::Diagnostics::ScenarioStorageSql *v10; // rcx
  __int64 *v11; // rbx
  Microsoft::Diagnostics::ScenarioStorageSql *v12; // rdi
  _QWORD *v13; // r14
  _QWORD *j; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // r14
  _QWORD *i; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int128 v23; // [rsp+30h] [rbp-88h] BYREF
  __int128 v24; // [rsp+40h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v25[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD *v27; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v29; // [rsp+D8h] [rbp+20h] BYREF

  v5 = *((_QWORD *)&xmmword_180392E00 + 1);
  try
  {
    if ( !(*(unsigned __int8 (**)(void))(**((_QWORD **)&xmmword_180392E00 + 1) + 112LL))() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v6);
      __debugbreak();
    }
    v23 = *a3;
    v24 = *a2;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
                            retaddr,
                            &v24,
                            &v23) )
    {
      v24 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
      v23 = *a3;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v23, &v24) )
      {
        v24 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
        v23 = *a3;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v23, &v24) )
          return;
        *(_QWORD *)&v23 = *((_QWORD *)*(&xmmword_180392D40 + 1) + 5);
        *((_QWORD *)&v23 + 1) = (char *)*(&xmmword_180392D40 + 1) + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v23, v26);
        v18 = v27;
        for ( i = (_QWORD *)*v27; i != v18; i = (_QWORD *)*i )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
          {
            v29 = i[3];
            *(_QWORD *)&v23 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v20,
              byte_180339027,
              v21,
              v22,
              (const wchar_t **)&v23,
              (__int64)&v29);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 144LL))(
            v5,
            *((unsigned __int16 *)i + 8),
            i[3]);
        }
      }
      else
      {
        *(_QWORD *)&v23 = *((_QWORD *)*(&xmmword_180392D40 + 1) + 4);
        *((_QWORD *)&v23 + 1) = (char *)*(&xmmword_180392D40 + 1) + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v23, v26);
        v13 = v27;
        for ( j = (_QWORD *)*v27; j != v13; j = (_QWORD *)*j )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 8LL) )
          {
            v29 = j[3];
            *(_QWORD *)&v23 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(j + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v15,
              byte_180339084,
              v16,
              v17,
              (const wchar_t **)&v23,
              (__int64)&v29);
          }
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 144LL))(
            v5,
            *((unsigned __int16 *)j + 8),
            j[3]);
        }
      }
      std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>((__int64)v26);
    }
    else
    {
      v7 = *(void (__fastcall **)(__int64, Microsoft::Diagnostics::ScenarioStorageSql **, __int64))(*(_QWORD *)v5 + 96LL);
      v24 = *a3;
      v23 = *a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v23, &v24);
      v7(v5, v25, NamespaceHash);
      v10 = v25[0];
      v11 = (__int64 *)v25[0];
      v12 = v25[1];
      while ( v11 != (__int64 *)v12 )
      {
        Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(v10, *v11++);
        v10 = v25[0];
      }
      if ( v10 )
        std::_Deallocate<16,0>((char *)v10, (const struct std::nothrow_t *)((v25[2] - v10) & 0xFFFFFFFFFFFFFFF8uLL));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x19B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v9);
  }
}
