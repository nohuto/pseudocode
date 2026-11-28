/*
 * XREFs of ??1?$lambda_call@V_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@@details@wil@@QEAA@XZ @ 0x1800D27D0
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetString_::_1_::dtor$1 @ 0x1802BBBFD (_Microsoft--Diagnostics--Utils--Registry--SetString_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@QEBA@XZ @ 0x1800D27F0 (--R_lambda_9ab72b9c656255a4a13d49a97c5cde04_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_9ab72b9c656255a4a13d49a97c5cde04_>::~lambda_call<_lambda_9ab72b9c656255a4a13d49a97c5cde04_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_9ab72b9c656255a4a13d49a97c5cde04_::operator()(a1);
  }
  return result;
}
