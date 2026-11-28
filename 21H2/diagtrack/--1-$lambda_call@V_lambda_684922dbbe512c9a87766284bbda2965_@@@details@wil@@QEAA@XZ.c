/*
 * XREFs of ??1?$lambda_call@V_lambda_684922dbbe512c9a87766284bbda2965_@@@details@wil@@QEAA@XZ @ 0x1802953D4
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$1 @ 0x1802D79D8 (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ @ 0x1802954D8 (--R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_684922dbbe512c9a87766284bbda2965_>::~lambda_call<_lambda_684922dbbe512c9a87766284bbda2965_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return _lambda_684922dbbe512c9a87766284bbda2965_::operator()();
  }
  return result;
}
