/*
 * XREFs of ?CreateAndSendAsync@HttpRequest@Diagnostics@Microsoft@@SA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@_NVHttpMethod@23@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@PEAUISequentialStream@@2Vcancellation_token@5@AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@7@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@7@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x18025417C
 * Callers:
 *     _lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator() @ 0x180252E7C (_lambda_ddd6a0142a9db21e0a7194712f73ff55_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010C99C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180136B64 (--_GHttpRequest@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180253994 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180254B54 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        char a4,
        char a5,
        _OWORD *a6,
        __int64 a7,
        __int64 a8,
        char a9,
        Concurrency::details::_RefCounter **a10,
        _QWORD *a11,
        _QWORD *a12,
        __int64 a13)
{
  _QWORD *v17; // rax
  __int64 v18; // r10
  DWORD_PTR v19; // rax
  std::_Ref_count_base *v20; // rcx
  std::_Ref_count_base *v21; // rcx
  Microsoft::Diagnostics::HttpRequest *v23; // [rsp+68h] [rbp-49h]
  int v24[2]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v25; // [rsp+78h] [rbp-39h]
  _QWORD v26[3]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v27[2]; // [rsp+98h] [rbp-19h] BYREF
  int v28[4]; // [rsp+A8h] [rbp-9h] BYREF

  operator new(0x160uLL);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v26,
    a12);
  *(_OWORD *)v27 = *a6;
  *(_OWORD *)v28 = *a3;
  *(_QWORD *)v24 = *a2;
  v25 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  v19 = Microsoft::Diagnostics::HttpRequest::HttpRequest(
          v18,
          v24,
          (__m128i *)v28,
          a4,
          a5,
          (__m128i *)v27,
          a7,
          a8,
          a9,
          a11,
          v17,
          a13);
  v23 = (Microsoft::Diagnostics::HttpRequest *)v19;
  if ( *a10 )
    _InterlockedIncrement((volatile signed __int32 *)*a10 + 2);
  Microsoft::Diagnostics::HttpRequest::SendAsync(v19);
  if ( v23 )
    Microsoft::Diagnostics::HttpRequest::`scalar deleting destructor'(v23);
  v20 = (std::_Ref_count_base *)a2[1];
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  Concurrency::cancellation_token::_Clear(a10);
  v21 = (std::_Ref_count_base *)a12[1];
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  return a1;
}
