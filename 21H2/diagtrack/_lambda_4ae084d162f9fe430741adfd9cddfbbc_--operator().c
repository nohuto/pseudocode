/*
 * XREFs of _lambda_4ae084d162f9fe430741adfd9cddfbbc_::operator() @ 0x180146F80
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4ae084d162f9fe430741adfd9cddfbbc__void_::_Do_call @ 0x180283560 (std--_Func_impl_no_alloc__lambda_4ae084d162f9fe430741adfd9cddfbbc__void_--_Do_call.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_4ae084d162f9fe430741adfd9cddfbbc_::operator()(__int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  try
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)(unsigned int)v2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x145,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      v3);
  }
}
