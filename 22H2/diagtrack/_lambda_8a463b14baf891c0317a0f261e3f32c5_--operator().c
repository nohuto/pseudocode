/*
 * XREFs of _lambda_8a463b14baf891c0317a0f261e3f32c5_::operator() @ 0x1801851A8
 * Callers:
 *     wistd::__function::__func__lambda_8a463b14baf891c0317a0f261e3f32c5__void___cdecl(enum_PO_BATTERY_LEVEL_const_&)_::operator() @ 0x180185870 (wistd--__function--__func__lambda_8a463b14baf891c0317a0f261e3f32c5__void___cdecl(enum_PO_BATTERY.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002F5A0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18002F8C4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18006EE04 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180092B98 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180092B98.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_8a463b14baf891c0317a0f261e3f32c5_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        __int32 a2)
{
  Microsoft::Diagnostics::SystemStateManager *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  _FILETIME v7; // rcx
  const char *v8; // r9
  __int32 v9; // [rsp+30h] [rbp-58h] BYREF
  char *v10[4]; // [rsp+38h] [rbp-50h] BYREF
  char *v11[4]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  _InterlockedExchange((volatile __int32 *)*a1 + 57, a2);
  v3 = *a1;
  try
  {
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v3);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      v9 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180330CBE,
        v4,
        v5,
        (__int64)&v9);
    }
    std::_Integral_to_string<wchar_t,int>(v10, a2);
    v6 = std::operator+<wchar_t>((__int64)v11, (__int64)L"SSM BatteryLevel: ", v10);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v7, v6, (__int64)&unk_180392688);
    std::wstring::_Tidy_deallocate(v11);
    std::wstring::_Tidy_deallocate(v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x127,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v8);
  }
}
