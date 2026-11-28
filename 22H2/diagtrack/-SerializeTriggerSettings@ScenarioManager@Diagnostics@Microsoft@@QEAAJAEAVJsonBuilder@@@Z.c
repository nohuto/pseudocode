/*
 * XREFs of ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1801EC368
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801BCA6C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BCC38 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035C70 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x18005CD40 (_lambda_4c6f724e536b342e0844549938e6e009_--operator()_std--map_std--basic_string_wchar_t_std--ch.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180112D10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
        Microsoft::Diagnostics::ScenarioManager *this,
        char **a2)
{
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp-48h] BYREF
  __int64 v7; // [rsp+48h] [rbp-40h]
  int v8[4]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v9; // [rsp+60h] [rbp-28h] BYREF
  __int128 v10; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+90h] [rbp+8h] BYREF

  *(_QWORD *)v8 = Microsoft::Diagnostics::ScenarioManager::k_sampleNumberValueName;
  *(_QWORD *)&v8[2] = 12LL;
  v6 = (__int64)a2;
  LODWORD(v7) = 0;
  try
  {
    JsonBuilder::AddValue(a2, &v10, 0, (__int64)&v6, (char **)v8, 0xF8u, 8u, (char *)this + 616);
    v6 = (__int64)Microsoft::Diagnostics::ScenarioManager::k_triggerSettingsObjectName;
    v7 = 15LL;
    *(_QWORD *)v8 = a2;
    v8[2] = 0;
    JsonBuilder::AddValue(a2, &v9, 0, (__int64)v8, (char **)&v6, 0xFFu, 0, 0LL);
    v6 = (__int64)a2;
    v7 = (__int64)&v9;
    AcquireSRWLockShared((PSRWLOCK)this + 67);
    v12 = (RTL_SRWLOCK *)((char *)this + 536);
    lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      (__int64)&v6,
      (_QWORD **)this + 68);
    lambda_4c6f724e536b342e0844549938e6e009_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________(
      (__int64)&v6,
      (_QWORD **)this + 72);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v4);
  }
  return result;
}
