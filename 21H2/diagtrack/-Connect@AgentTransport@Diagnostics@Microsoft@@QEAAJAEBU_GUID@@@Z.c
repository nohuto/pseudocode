/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1801DAA74
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A96FC (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800536B8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x18010DD38 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18010DE60 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     _lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_ @ 0x1801BF47C (_lambda_ee8c79e406db69103d3420fd497ea7c0_--_lambda_ee8c79e406db69103d3420fd497ea7c0_.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_10d401953a07988d9bd897834485e962__void_ @ 0x1801DA19C (std--function_long___cdecl(Microsoft--Diagnostics--IoRequest_-)_--function_long___c_ea_1801DA19C.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rsi
  unsigned int v6; // ebx
  _BYTE *v7; // rdx
  std::_Ref_count_base *v9[2]; // [rsp+28h] [rbp-59h] BYREF
  _DWORD *v10; // [rsp+38h] [rbp-49h]
  __int128 v11; // [rsp+40h] [rbp-41h] BYREF
  __int64 v12; // [rsp+50h] [rbp-31h]
  __int128 v13; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+68h] [rbp-19h]
  _BYTE v15[56]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE *v16; // [rsp+B0h] [rbp+2Fh]

  v4 = *(_QWORD *)this;
  v5 = operator new(0x78uLL);
  v10 = v5;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)(v5 + 4), 0, v4, 0);
  *(_OWORD *)v9 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v9,
    (__int64)(v5 + 4),
    (__int64)v5);
  lambda_ee8c79e406db69103d3420fd497ea7c0_::_lambda_ee8c79e406db69103d3420fd497ea7c0_(
    &v11,
    (__int64)a2,
    (__int64)this,
    (__int64)v9);
  v13 = v11;
  v14 = v12;
  std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_10d401953a07988d9bd897834485e962__void_(
    (__int64)v15,
    (__int64)&v13);
  v6 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)this, v9, (__int64)v15);
  if ( v16 )
  {
    v7 = v15;
    LOBYTE(v7) = v16 != v15;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v16 + 32LL))(v16, v7);
    v16 = 0LL;
  }
  if ( v9[1] )
    std::_Ref_count_base::_Decref(v9[1]);
  return v6;
}
