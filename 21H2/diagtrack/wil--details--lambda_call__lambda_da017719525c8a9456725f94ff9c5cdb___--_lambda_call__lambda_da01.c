/*
 * XREFs of wil::details::lambda_call__lambda_da017719525c8a9456725f94ff9c5cdb___::_lambda_call__lambda_da017719525c8a9456725f94ff9c5cdb___ @ 0x1801BFAB0
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_1_::dtor$5 @ 0x1802CB194 (_Microsoft--Diagnostics--UtcApiManager--StartCustomTrace_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_da017719525c8a9456725f94ff9c5cdb_::operator() @ 0x1801C1230 (_lambda_da017719525c8a9456725f94ff9c5cdb_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_da017719525c8a9456725f94ff9c5cdb___::_lambda_call__lambda_da017719525c8a9456725f94ff9c5cdb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_da017719525c8a9456725f94ff9c5cdb_::operator()();
  }
  return result;
}
