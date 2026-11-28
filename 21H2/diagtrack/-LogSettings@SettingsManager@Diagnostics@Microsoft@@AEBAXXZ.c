/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180143DE0
 * Callers:
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18018B830 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18018EF94 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801959AC (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@_W@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@_W@@44@Z @ 0x180001AA8 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@_W@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x1800065CC (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800227BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x180196E4C (-StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // r8
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax
  __int64 v18; // [rsp+48h] [rbp-9h] BYREF
  const wchar_t *v19; // [rsp+50h] [rbp-1h] BYREF
  const wchar_t *v20; // [rsp+58h] [rbp+7h] BYREF
  const wchar_t *v21; // [rsp+60h] [rbp+Fh] BYREF
  const wchar_t *v22; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp+1Fh] BYREF
  char *v24[4]; // [rsp+80h] [rbp+2Fh] BYREF

  if ( !*((_BYTE *)this + 1064) && *(_DWORD *)&CallbackContext && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v23,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
    v3 = (__int64 *)*((_QWORD *)this + 3);
    v4 = *v3;
    v18 = *v3;
    while ( (__int64 *)v4 != v3 )
    {
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        v8 = (const wchar_t *)(v6 + 32);
        if ( *(_QWORD *)(v6 + 56) >= 8uLL )
          v8 = *(const wchar_t **)v8;
        v19 = v8;
        if ( *(_QWORD *)(v6 + 24) >= 8uLL )
          v6 = *(_QWORD *)v6;
        v20 = (const wchar_t *)v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          v5,
          byte_180332F85,
          v6,
          v7,
          &v20,
          &v19);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
      v4 = v18;
    }
    v9 = (__int64 *)*((_QWORD *)this + 5);
    v10 = *v9;
    v18 = *v9;
    while ( (__int64 *)v10 != v9 )
    {
      LOBYTE(v2) = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidA(v24, *(_QWORD *)(v10 + 48), v2);
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        v13 = *(const wchar_t **)(v10 + 48);
        v14 = v13 + 40;
        if ( *((_QWORD *)v13 + 13) >= 8uLL )
          v14 = *(const wchar_t **)v14;
        v20 = v14;
        v15 = v13 + 24;
        if ( *((_QWORD *)v13 + 9) >= 8uLL )
          v15 = *(const wchar_t **)v15;
        v19 = v15;
        v16 = v13 + 8;
        if ( *((_QWORD *)v13 + 5) >= 8uLL )
          v16 = *(const wchar_t **)v16;
        v21 = v16;
        v17 = (const wchar_t *)v24;
        if ( v24[3] >= (char *)0x10 )
          v17 = (const wchar_t *)v24[0];
        v22 = v17;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
          (__int64)v13,
          (int)&unk_180332ED4,
          v11,
          v12,
          &v22,
          &v21,
          &v19,
          &v20);
      }
      std::string::_Tidy_deallocate(v24);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v18);
      v10 = v18;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v23);
  }
}
