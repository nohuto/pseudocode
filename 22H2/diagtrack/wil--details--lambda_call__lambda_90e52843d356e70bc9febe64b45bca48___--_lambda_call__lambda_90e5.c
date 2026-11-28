/*
 * XREFs of wil::details::lambda_call__lambda_90e52843d356e70bc9febe64b45bca48___::_lambda_call__lambda_90e52843d356e70bc9febe64b45bca48___ @ 0x180244C8C
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_1_::dtor$1 @ 0x1802D0F7B (_Microsoft--Diagnostics--SevilleTenant--Enable_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_90e52843d356e70bc9febe64b45bca48_::operator() @ 0x180244D78 (_lambda_90e52843d356e70bc9febe64b45bca48_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_90e52843d356e70bc9febe64b45bca48___::_lambda_call__lambda_90e52843d356e70bc9febe64b45bca48___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_90e52843d356e70bc9febe64b45bca48_::operator()();
  }
  return result;
}
