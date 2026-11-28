/*
 * XREFs of ??1?$lambda_call@V_lambda_c2d963d4b1eb05b8a2998224cf186712_@@@details@wil@@QEAA@XZ @ 0x18014692C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetBinary_::_1_::dtor$0 @ 0x1802C00C9 (_Microsoft--Diagnostics--Utils--Registry--GetBinary_--_1_--dtor$0.c)
 * Callees:
 *     ??R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ @ 0x180130148 (--R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ.c)
 */

void __fastcall wil::details::lambda_call<_lambda_c2d963d4b1eb05b8a2998224cf186712_>::~lambda_call<_lambda_c2d963d4b1eb05b8a2998224cf186712_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    _lambda_c2d963d4b1eb05b8a2998224cf186712_::operator()();
  }
}
