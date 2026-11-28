/*
 * XREFs of ??R?$_Func_class@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@XZ @ 0x1802A4D50
 * Callers:
 *     _lambda_30aeaa8736ca7a7189f987d5a899bfa0_::operator() @ 0x1802A4B0C (_lambda_30aeaa8736ca7a7189f987d5a899bfa0_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<std::wstring,>::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return a2;
}
