/*
 * XREFs of ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801E96C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180008F98 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTempl.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D0098 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012DA14 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@@Z @ 0x1801E50BC (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@_.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1801E9B40 (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 *     ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1801EA6D0 (-LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV-$map@V-$basic_string@_WU-$c.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::DoCaptureState(Microsoft::Diagnostics::ScenarioManager *this)
{
  char *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  const wchar_t *v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  const char *v11; // r9
  const wchar_t *v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  char *v14[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+10h] BYREF
  char v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+20h] BYREF

  if ( (unsigned __int16)(dword_180392E5E - 3) > 1u )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180336DD7);
    try
    {
      (*(void (__fastcall **)(_QWORD, char **))(**((_QWORD **)this + 77) + 40LL))(*((_QWORD *)this + 77), v14);
      v2 = v14[0];
      v8 = *(__int64 **)v14[0];
      v18 = *(__int64 **)v14[0];
      while ( v8 != (__int64 *)v2 )
      {
        v3 = (__int64)(v8 + 4);
        Microsoft::Diagnostics::ScenarioManager::GetScenarioState((char *)this - 8, &v16, v8 + 4);
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
        {
          v17 = (char)v16;
          v7 = (const wchar_t *)(v3 + 16);
          if ( *(_QWORD *)(v3 + 40) >= 8uLL )
            v7 = *(const wchar_t **)v7;
          v12 = v7;
          v13 = v3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>>(
            v4,
            byte_180336D76,
            v5,
            v6,
            &v13,
            &v12,
            (__int64)&v17);
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v18);
        v8 = v18;
      }
      AcquireSRWLockExclusive((PSRWLOCK)this + 66);
      v16 = (RTL_SRWLOCK *)((char *)this + 528);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v9, (char *)this + 536);
      Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(v10, (char *)this + 568);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::wstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>(
        v14,
        (__int64)v14);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x105B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v11);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180336D45);
  }
}
