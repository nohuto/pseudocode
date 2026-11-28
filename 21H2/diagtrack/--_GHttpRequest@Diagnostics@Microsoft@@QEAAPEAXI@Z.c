/*
 * XREFs of ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180136B64
 * Callers:
 *     ??1?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013F31C (--1-$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U-$default_delete@VHttpRequest@Diagnostics@M.c)
 *     ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18025417C (-CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA-AV-$task@V-$shared_ptr@UHttpResponse@D.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802542D8 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180136B90 (--1HttpRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::HttpRequest *__fastcall Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(
        Microsoft::Diagnostics::HttpRequest *this)
{
  Microsoft::Diagnostics::HttpRequest::~HttpRequest(this);
  operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
