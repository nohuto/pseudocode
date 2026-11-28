/*
 * XREFs of wil::details::lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___::_lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___ @ 0x180115280
 * Callers:
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x1802B49F5 (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_f78052c63ee84d0eb871e9396bae60a9_::operator() @ 0x1801152A0 (_lambda_f78052c63ee84d0eb871e9396bae60a9_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___::_lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_f78052c63ee84d0eb871e9396bae60a9_::operator()(a1);
  }
  return result;
}
