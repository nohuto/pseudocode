/*
 * XREFs of wil::details::lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___::_lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___ @ 0x1801462FC
 * Callers:
 *     _UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct_::_1_::dtor$0 @ 0x1802B5C72 (_UtcJsonEtwReader--OnVisitDifferentialPrivacyValueStruct_--_1_--dtor$0.c)
 *     _UtcJsonEtwReader::OnVisitAggregationParametersStruct_::_1_::dtor$0 @ 0x1802BE59A (_UtcJsonEtwReader--OnVisitAggregationParametersStruct_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___::_lambda_call__lambda_b9963354a154f2e551b512f26f4d98d6___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    --*(_DWORD *)(*(_QWORD *)a1 + 320LL);
  }
  return result;
}
