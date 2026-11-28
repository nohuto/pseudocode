/*
 * XREFs of _lambda_2b70dd5f410a97607f97e3c4643fe06b_::operator() @ 0x180174760
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2b70dd5f410a97607f97e3c4643fe06b__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18017DDB0 (std--_Func_impl_no_alloc__lambda_2b70dd5f410a97607f97e3c4643fe06b__long_Microsoft--_ea_18017DDB0.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDC00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_2b70dd5f410a97607f97e3c4643fe06b_::operator()(__int64 a1, _QWORD **a2)
{
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_OWORD *)&off_1802E5140;
  v5 = *(_OWORD *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v6);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v5, (__int64 *)&v4) )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
    if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
      (*(void (__fastcall **)(_QWORD *))(*a2[14] + 48LL))(a2[14]);
    std::_Mutex_base::unlock((std::_Mutex_base *)(a2 + 1));
  }
  return 0LL;
}
