/*
 * XREFs of wil::details::lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___::_lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___ @ 0x180121AC4
 * Callers:
 *     __lambda_e6b5aeabb944afcf4c5e31313a1530c3_::operator()_::_1_::dtor$0 @ 0x180121D48 (__lambda_e6b5aeabb944afcf4c5e31313a1530c3_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18010AC70 (-UnInitializeDirectUI@@YAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___::_lambda_call__lambda_844fa9eaf3989e0f240466bb18b581f4___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    UnInitializeDirectUI();
  }
}
