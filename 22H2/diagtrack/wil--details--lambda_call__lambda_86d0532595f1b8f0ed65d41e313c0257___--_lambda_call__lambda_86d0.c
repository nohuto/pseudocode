/*
 * XREFs of wil::details::lambda_call__lambda_86d0532595f1b8f0ed65d41e313c0257___::_lambda_call__lambda_86d0532595f1b8f0ed65d41e313c0257___ @ 0x1801BFD64
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::ForceUpload_::_1_::dtor$0 @ 0x1802C8BF7 (_Microsoft--Diagnostics--UtcApiManager--ForceUpload_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_86d0532595f1b8f0ed65d41e313c0257_::operator() @ 0x1801C0C08 (_lambda_86d0532595f1b8f0ed65d41e313c0257_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_86d0532595f1b8f0ed65d41e313c0257___::_lambda_call__lambda_86d0532595f1b8f0ed65d41e313c0257___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_86d0532595f1b8f0ed65d41e313c0257_::operator()();
  }
  return result;
}
