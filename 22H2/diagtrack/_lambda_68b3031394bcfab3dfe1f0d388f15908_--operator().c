/*
 * XREFs of _lambda_68b3031394bcfab3dfe1f0d388f15908_::operator() @ 0x1801616A4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_68b3031394bcfab3dfe1f0d388f15908__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801624B0 (std--_Func_impl_no_alloc__lambda_68b3031394bcfab3dfe1f0d388f15908__long_Microsoft--_ea_1801624B0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_68b3031394bcfab3dfe1f0d388f15908_::operator()(unsigned __int16 *a1, _QWORD **a2)
{
  std::_Mutex_base *v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v7; // [rsp+38h] [rbp+10h]

  v4 = (std::_Mutex_base *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2)
    && (LOBYTE(v7) = 1,
        HIBYTE(v7) = *((_BYTE *)a1 + 2),
        (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a2[14] + 80LL))(a2[14], *a1, v7)) )
  {
    **((_BYTE **)a1 + 1) = 1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x347,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      (const char *)0x80004005LL);
    std::_Mutex_base::unlock(v4);
    return 2147500037LL;
  }
  else
  {
    std::_Mutex_base::unlock(v4);
    return 0LL;
  }
}
