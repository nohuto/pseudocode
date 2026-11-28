/*
 * XREFs of ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x1802A96F0
 * Callers:
 *     ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802A95B0 (-Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18011AC30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18011AE2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180136B10 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801BF544 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::NotifyActionDef::NotifyUif(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  struct IUnknown v7[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v8; // [rsp+40h] [rbp+7h] BYREF
  __int128 v9; // [rsp+50h] [rbp+17h] BYREF
  HSTRING string; // [rsp+60h] [rbp+27h] BYREF

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine(v7);
  winrt::param::hstring::hstring(&string, a2);
  v8 = *(_OWORD *)(a3 + 12);
  v9 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 56) + 72LL))(*(_QWORD *)(a3 + 56));
  v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, __int128 *, __int128 *, HSTRING, _DWORD))v7[0].QueryInterface + 9))(
         v7[0].__vftable,
         &v9,
         &v8,
         string,
         0);
  winrt::check_hresult(v5);
  return winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v7);
}
