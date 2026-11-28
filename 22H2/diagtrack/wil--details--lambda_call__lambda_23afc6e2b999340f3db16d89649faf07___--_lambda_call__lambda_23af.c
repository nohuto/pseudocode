/*
 * XREFs of wil::details::lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___::_lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___ @ 0x1801BFC10
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::TenantForceUpload_::_1_::dtor$0 @ 0x1802C938A (_Microsoft--Diagnostics--UtcApiManager--TenantForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_23afc6e2b999340f3db16d89649faf07_::operator() @ 0x1801C05D8 (_lambda_23afc6e2b999340f3db16d89649faf07_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___::_lambda_call__lambda_23afc6e2b999340f3db16d89649faf07___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_23afc6e2b999340f3db16d89649faf07_::operator()();
  }
  return result;
}
