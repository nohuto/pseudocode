/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18010DF2C
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18010DE50 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DAF60 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180053618 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@std@@@Z @ 0x1800D2AA8 (--0_lambda_60aac96b453e8073357e37e589a1ede1_@@QEAA@AEAV-$function@$$A6A_NV-$basic_string_view@_W.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x18010E038 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18010E160 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_0174d55d0b311cff3f2fbda64ae1dc78__void_ @ 0x18010E38C (std--function_long___cdecl(Microsoft--Diagnostics--IoRequest_-)_--function_long___c_ea_18010E38C.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(
        Microsoft::Diagnostics::AgentTransport *this,
        unsigned int a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rsi
  __int64 v6; // rdx
  unsigned int v7; // ebx
  _BYTE *v8; // rdx
  _DWORD *v10; // [rsp+20h] [rbp-39h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v12[56]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE *v13; // [rsp+78h] [rbp+1Fh]

  v4 = *(_QWORD *)this;
  v5 = operator new(0x78uLL);
  v10 = v5;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  LOBYTE(v6) = 1;
  Microsoft::Diagnostics::IoRequest::IoRequest(v5 + 4, v6, v4, a2);
  *(_OWORD *)v11 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v11,
    (__int64)(v5 + 4),
    (__int64)v5);
  _lambda_60aac96b453e8073357e37e589a1ede1_::_lambda_60aac96b453e8073357e37e589a1ede1_(&v10, (__int64)this);
  std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_0174d55d0b311cff3f2fbda64ae1dc78__void_(
    v12,
    v10);
  v7 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, v11, v12);
  if ( v13 )
  {
    v8 = v12;
    LOBYTE(v8) = v13 != v12;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v13 + 32LL))(v13, v8);
    v13 = 0LL;
  }
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  return v7;
}
