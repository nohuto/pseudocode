/*
 * XREFs of ??1?$lambda_call@V_lambda_a30e35b5d904c5da2b372dc48e0aba7b_@@@details@wil@@QEAA@XZ @ 0x180127724
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$0 @ 0x1802BFC46 (_Microsoft--Diagnostics--Utils--Registry--GetQword_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_a30e35b5d904c5da2b372dc48e0aba7b_@@QEBA@XZ @ 0x1801278BC (--R_lambda_a30e35b5d904c5da2b372dc48e0aba7b_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_a30e35b5d904c5da2b372dc48e0aba7b_>::~lambda_call<_lambda_a30e35b5d904c5da2b372dc48e0aba7b_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return _lambda_a30e35b5d904c5da2b372dc48e0aba7b_::operator()();
  }
  return result;
}
