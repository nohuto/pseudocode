/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1801DB214
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801DB358 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800536B8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x18010DD38 (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18010DE60 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_b576b8fab95d089a580717e805850fc0__void_ @ 0x1801DA1CC (std--function_long___cdecl(Microsoft--Diagnostics--IoRequest_-)_--function_long___c_ea_1801DA1CC.c)
 *     _lambda_7f7c6a4077ac0bd96a40666eb43f399f_::_lambda_7f7c6a4077ac0bd96a40666eb43f399f_ @ 0x1801DA360 (_lambda_7f7c6a4077ac0bd96a40666eb43f399f_--_lambda_7f7c6a4077ac0bd96a40666eb43f399f_.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  _DWORD *v7; // rsi
  unsigned int v8; // ebx
  _BYTE *v9; // rdx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-39h] BYREF
  __int128 v12; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v13[56]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE *v14; // [rsp+78h] [rbp+1Fh]

  v6 = *a1;
  v7 = operator new(0x78uLL);
  *(_QWORD *)&v12 = v7;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)(v7 + 4), 2, v6, *(_DWORD *)a2);
  *(_OWORD *)v11 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v11,
    (__int64)(v7 + 4),
    (__int64)v7);
  memcpy_0(*((void **)v11[0] + 3), *(const void **)(a2 + 8), *(_QWORD *)a2);
  *((_QWORD *)v11[0] + 12) = a3;
  lambda_7f7c6a4077ac0bd96a40666eb43f399f_::_lambda_7f7c6a4077ac0bd96a40666eb43f399f_(&v12, (__int64)a1, (__int64)v11);
  std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_b576b8fab95d089a580717e805850fc0__void_(
    (__int64)v13,
    &v12);
  v8 = Microsoft::Diagnostics::AgentTransport::PerformIo(a1, v11, (__int64)v13);
  if ( v14 )
  {
    v9 = v13;
    LOBYTE(v9) = v14 != v13;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v9);
    v14 = 0LL;
  }
  if ( v11[1] )
    std::_Ref_count_base::_Decref(v11[1]);
  return v8;
}
