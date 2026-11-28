/*
 * XREFs of ?EndDefer@AutoDefer@DirectUI@@QAEXXZ @ 0x69B1CEB8
 * Callers:
 *     _lambda_fac66c516367ddc6db8b35f1f1d7e232_::operator() @ 0x699998A7 (_lambda_fac66c516367ddc6db8b35f1f1d7e232_--operator().c)
 *     _lambda_661467e38f629316650e369aa1d43084_::operator() @ 0x699A5E70 (_lambda_661467e38f629316650e369aa1d43084_--operator().c)
 *     _lambda_3f404e45f1d651e46ff4f972df1bd654_::operator() @ 0x699A5FAD (_lambda_3f404e45f1d651e46ff4f972df1bd654_--operator().c)
 * Callees:
 *     <none>
 */

void __thiscall DirectUI::AutoDefer::EndDefer(DirectUI::AutoDefer *this)
{
  if ( *((_DWORD *)this + 1) )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)this, *((_DWORD *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
}
