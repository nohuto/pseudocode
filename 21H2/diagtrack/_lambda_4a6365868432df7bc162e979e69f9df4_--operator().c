/*
 * XREFs of _lambda_4a6365868432df7bc162e979e69f9df4_::operator() @ 0x180274BBC
 * Callers:
 *     wistd::__function::__func__lambda_4a6365868432df7bc162e979e69f9df4__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180274E50 (wistd--__function--__func__lambda_4a6365868432df7bc162e979e69f9df4__void___cdecl(en_ea_180274E50.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006288 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800C87D0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800C87D0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180274EBC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802751F0 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 */

void __fastcall lambda_4a6365868432df7bc162e979e69f9df4_::operator()(__int64 a1, int a2)
{
  char *v2; // rdi
  char v3; // r14
  bool v4; // cf
  __int64 v6; // rcx
  char *v7; // rax
  int UserPersonalizationLevel; // esi
  char v9; // r15
  struct _Mtx_internal_imp_t *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+78h] [rbp+38h] BYREF

  v18 = a2;
  v2 = (char *)(a1 + 8);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 32) < 8uLL;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = v2;
  if ( !v4 )
    v7 = *(char **)v2;
  v16 = v6;
  v15 = v7;
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v15);
  v9 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v15,
    *(struct _Mtx_internal_imp_t **)a1);
  v10 = *(struct _Mtx_internal_imp_t **)a1;
  std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
    (__int64)v10 + 80,
    &v17,
    v2);
  if ( v17 != *((_QWORD *)v10 + 10)
    && *(_DWORD *)(v17 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v17 + 68)
    && UserPersonalizationLevel != 2 )
  {
    v3 = *(_BYTE *)(v17 + 68);
    *(_DWORD *)(v17 + 64) = UserPersonalizationLevel;
    v9 = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v15);
  if ( v9 )
  {
    v11 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(char **)v2;
    v15 = v2;
    v16 = v11;
    Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v15);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
    {
      LOBYTE(v18) = v3;
      LODWORD(v17) = UserPersonalizationLevel;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v12,
        byte_180342EB7,
        v13,
        v14,
        (__int64)&v17,
        (__int64)&v18);
    }
  }
}
