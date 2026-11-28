/*
 * XREFs of wil::details::lambda_call__lambda_764e9e4dd5409678f4173fe0e11c14e6___::_lambda_call__lambda_764e9e4dd5409678f4173fe0e11c14e6___ @ 0x1801BF9F0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo_::_1_::dtor$0 @ 0x1802CAB9D (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList_::_1_::dtor$0 @ 0x1802CAD08 (_Microsoft--Diagnostics--UtcApiManager--GetKnownTraceList_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator() @ 0x1801C07B4 (_lambda_764e9e4dd5409678f4173fe0e11c14e6_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_764e9e4dd5409678f4173fe0e11c14e6___::_lambda_call__lambda_764e9e4dd5409678f4173fe0e11c14e6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_764e9e4dd5409678f4173fe0e11c14e6_::operator()();
  }
  return result;
}
