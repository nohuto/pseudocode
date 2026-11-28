/*
 * XREFs of wil::details::lambda_call__lambda_a98686c6822a27dc469140eca87238a5___::_lambda_call__lambda_a98686c6822a27dc469140eca87238a5___ @ 0x180145FEC
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$1 @ 0x1802C0728 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a98686c6822a27dc469140eca87238a5_::operator() @ 0x180102BF0 (_lambda_a98686c6822a27dc469140eca87238a5_--operator().c)
 */

void __fastcall wil::details::lambda_call__lambda_a98686c6822a27dc469140eca87238a5___::_lambda_call__lambda_a98686c6822a27dc469140eca87238a5___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_a98686c6822a27dc469140eca87238a5_::operator()(a1);
  }
}
