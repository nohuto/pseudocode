/*
 * XREFs of ??1?$lambda_call@V_lambda_30180538f6209b4bcf7ffb54de90b800_@@@details@wil@@QEAA@XZ @ 0x180293584
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetExpandString_::_1_::dtor$1 @ 0x1802D5967 (_Microsoft--Diagnostics--Utils--Registry--SetExpandString_--_1_--dtor$1.c)
 * Callees:
 *     ??R_lambda_30180538f6209b4bcf7ffb54de90b800_@@QEBA@XZ @ 0x1802935C4 (--R_lambda_30180538f6209b4bcf7ffb54de90b800_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_30180538f6209b4bcf7ffb54de90b800_>::~lambda_call<_lambda_30180538f6209b4bcf7ffb54de90b800_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()();
  }
  return result;
}
