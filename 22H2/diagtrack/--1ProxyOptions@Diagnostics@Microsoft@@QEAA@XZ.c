/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117C48
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180117F40 (-_Destroy@-$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator() @ 0x180251B0C (_lambda_ddd6a0142a9db21e0a7194712f73ff55_--operator().c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x180254348 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     __lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator()_::_1_::dtor$0 @ 0x1802D1260 (__lambda_ddd6a0142a9db21e0a7194712f73ff55_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x1802D1830 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x1802D1842 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(char **this)
{
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
  std::wstring::_Tidy_deallocate(this);
}
