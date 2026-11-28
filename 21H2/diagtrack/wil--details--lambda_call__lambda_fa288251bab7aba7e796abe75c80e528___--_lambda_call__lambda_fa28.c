/*
 * XREFs of wil::details::lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___::_lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___ @ 0x1801F1068
 * Callers:
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801F16B0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandRegistryToken_::_1_::dtor$0 @ 0x1802CCFBE (_Microsoft--Diagnostics--ScenarioInst--ExpandRegistryToken_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_fa288251bab7aba7e796abe75c80e528_::operator() @ 0x1801F1088 (_lambda_fa288251bab7aba7e796abe75c80e528_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___::_lambda_call__lambda_fa288251bab7aba7e796abe75c80e528___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_fa288251bab7aba7e796abe75c80e528_::operator()();
  }
  return result;
}
