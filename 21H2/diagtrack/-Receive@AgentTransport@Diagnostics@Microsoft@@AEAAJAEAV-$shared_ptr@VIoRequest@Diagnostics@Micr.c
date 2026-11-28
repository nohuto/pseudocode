/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18010DDC4
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18010DB50 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 * Callees:
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D28B8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18010DE60 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_8a369166daa81cb9b9ae0e94c9fd0e99__void_ @ 0x18010E06C (std--function_long___cdecl(Microsoft--Diagnostics--IoRequest_-)_--function_long___cdecl(Microsof.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r10
  unsigned int v5; // ebx
  _BYTE *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[56]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v10; // [rsp+68h] [rbp-20h]

  v2 = *a2;
  *(_OWORD *)(v2 + 48) = 0LL;
  *(_OWORD *)(v2 + 64) = 0LL;
  _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(&v8, a1);
  std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_8a369166daa81cb9b9ae0e94c9fd0e99__void_(
    v9,
    v8);
  v5 = Microsoft::Diagnostics::AgentTransport::PerformIo(v3, v4, v9);
  if ( v10 )
  {
    v6 = v9;
    LOBYTE(v6) = v10 != v9;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v6);
  }
  return v5;
}
