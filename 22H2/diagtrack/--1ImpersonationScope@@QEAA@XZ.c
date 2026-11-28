/*
 * XREFs of ??1ImpersonationScope@@QEAA@XZ @ 0x18013174C
 * Callers:
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x18013171C (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     _lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator() @ 0x18018051C (_lambda_003a2f4c60a0bcf3a73549655d46cf9c_--operator().c)
 *     _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x1801805D8 (_lambda_bf085e118ae6ed36193dc503a8e51d31_--operator().c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180252624 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180253020 (-DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x180254348 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     _Microsoft::Diagnostics::HttpConnection::HttpConnection_::_1_::dtor$4 @ 0x1802B921D (_Microsoft--Diagnostics--HttpConnection--HttpConnection_--_1_--dtor$4.c)
 *     __lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator()_::_1_::dtor$0 @ 0x1802C40A3 (__lambda_003a2f4c60a0bcf3a73549655d46cf9c_--operator()_--_1_--dtor$0.c)
 *     __lambda_bf085e118ae6ed36193dc503a8e51d31_::operator()_::_1_::dtor$0 @ 0x1802C40B5 (__lambda_bf085e118ae6ed36193dc503a8e51d31_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$15 @ 0x1802D1518 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::HttpRequest::DoSendRequest_::_1_::dtor$0 @ 0x1802D164B (_Microsoft--Diagnostics--HttpRequest--DoSendRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$4 @ 0x1802D1883 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$4.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A82D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ImpersonationScope::~ImpersonationScope(void **this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ImpersonationScope.h",
      v2);
    JUMPOUT(0x180131788LL);
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this);
}
