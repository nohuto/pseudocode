/*
 * XREFs of wil::details::lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___::_lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___ @ 0x18015A1A8
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x18015AC18 (-ManagedHostMain@@YAXXZ.c)
 *     _ManagedHostMain_::_1_::dtor$0 @ 0x1802C38F9 (_ManagedHostMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b69922f91c47227c095eb316756ecd9c_::operator() @ 0x18015A434 (_lambda_b69922f91c47227c095eb316756ecd9c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___::_lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_b69922f91c47227c095eb316756ecd9c_::operator()();
  }
  return result;
}
