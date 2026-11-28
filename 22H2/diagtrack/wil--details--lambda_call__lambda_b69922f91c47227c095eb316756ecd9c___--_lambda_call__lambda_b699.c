/*
 * XREFs of wil::details::lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___::_lambda_call__lambda_b69922f91c47227c095eb316756ecd9c___ @ 0x18015AA78
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x18015B4E8 (-ManagedHostMain@@YAXXZ.c)
 *     _ManagedHostMain_::_1_::dtor$0 @ 0x1802C19A1 (_ManagedHostMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b69922f91c47227c095eb316756ecd9c_::operator() @ 0x18015AD04 (_lambda_b69922f91c47227c095eb316756ecd9c_--operator().c)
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
