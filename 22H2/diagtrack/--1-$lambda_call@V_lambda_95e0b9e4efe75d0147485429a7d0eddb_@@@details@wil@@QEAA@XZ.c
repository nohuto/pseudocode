/*
 * XREFs of ??1?$lambda_call@V_lambda_95e0b9e4efe75d0147485429a7d0eddb_@@@details@wil@@QEAA@XZ @ 0x18010754C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetString_::_1_::dtor$0 @ 0x1802B5660 (_Microsoft--Diagnostics--Utils--Registry--GetString_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_95e0b9e4efe75d0147485429a7d0eddb_@@QEBA@XZ @ 0x18010756C (--R_lambda_95e0b9e4efe75d0147485429a7d0eddb_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_95e0b9e4efe75d0147485429a7d0eddb_>::~lambda_call<_lambda_95e0b9e4efe75d0147485429a7d0eddb_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return _lambda_95e0b9e4efe75d0147485429a7d0eddb_::operator()(a1);
  }
  return result;
}
