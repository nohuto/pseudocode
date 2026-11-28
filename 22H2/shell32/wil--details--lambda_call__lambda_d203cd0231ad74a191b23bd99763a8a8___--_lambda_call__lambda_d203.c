/*
 * XREFs of wil::details::lambda_call__lambda_d203cd0231ad74a191b23bd99763a8a8___::_lambda_call__lambda_d203cd0231ad74a191b23bd99763a8a8___ @ 0x180204920
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$3 @ 0x180219D77 (_CDefView--_DoContextMenuPopup_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_d203cd0231ad74a191b23bd99763a8a8_::operator() @ 0x180204F38 (_lambda_d203cd0231ad74a191b23bd99763a8a8_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d203cd0231ad74a191b23bd99763a8a8___::_lambda_call__lambda_d203cd0231ad74a191b23bd99763a8a8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_d203cd0231ad74a191b23bd99763a8a8_::operator()();
  }
  return result;
}
