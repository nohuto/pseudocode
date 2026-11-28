/*
 * XREFs of _lambda_2b697c43f14a21c8795815d87f4bf2ce_::operator() @ 0x180272C18
 * Callers:
 *     wistd::__function::__func__lambda_2b697c43f14a21c8795815d87f4bf2ce__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180272FC0 (wistd--__function--__func__lambda_2b697c43f14a21c8795815d87f4bf2ce__void___cdecl(enum_wil--Regis.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004AD4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EA74 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800C89C0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800C89C0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027308C (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1802731EC (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_2b697c43f14a21c8795815d87f4bf2ce_::operator()(struct _Mtx_internal_imp_t **a1)
{
  bool v2; // di
  unsigned int v3; // ebx
  int v4; // esi
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct _Mtx_internal_imp_t *v9; // rbx
  char **v10; // rax
  bool v11[8]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-31h] BYREF
  __int128 v13; // [rsp+48h] [rbp-29h]
  __int128 v14; // [rsp+58h] [rbp-19h]
  _BYTE v15[16]; // [rsp+68h] [rbp-9h] BYREF
  __int128 v16; // [rsp+78h] [rbp+7h] BYREF
  char *v17[4]; // [rsp+88h] [rbp+17h] BYREF

  v2 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel() == 1;
  v3 = *((_DWORD *)*(&xmmword_180392DB0 + 1) + 70);
  v4 = 2;
  v5 = 0;
  if ( v2 != (*((_BYTE *)*a1 + 128) != 0) )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)*(&xmmword_180392DB0 + 1), (__int64)v17, v3);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
    {
      v11[0] = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v6,
        byte_180341212,
        v7,
        v8,
        (__int64)v11);
    }
    if ( v3 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v15, *a1);
      v9 = *a1;
      std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
        (__int64)*a1 + 80,
        &v12,
        (char *)v17);
      if ( v12 != *((_QWORD *)v9 + 10) )
      {
        v14 = *(_OWORD *)(v12 + 64);
        v5 = 1;
        v4 = v14;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
    }
    *((_BYTE *)*a1 + 128) = v2;
    if ( v5 && v4 == 2 )
    {
      v10 = v17;
      if ( v17[3] >= (char *)8 )
        v10 = (char **)v17[0];
      *(_QWORD *)&v13 = v10;
      *((char **)&v13 + 1) = v17[2];
      v16 = v13;
      Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v16);
    }
    std::wstring::_Tidy_deallocate(v17);
  }
}
