/*
 * XREFs of ?Release@CValuePtr@@QAEXXZ @ 0x69B210D6
 * Callers:
 *     _lambda_b6749ff4fe86f6504feccb6e37d3aa51_::operator() @ 0x6999E00F (_lambda_b6749ff4fe86f6504feccb6e37d3aa51_--operator().c)
 * Callees:
 *     <none>
 */

void __thiscall CValuePtr::Release(DirectUI::Value **this)
{
  DirectUI::Value *v1; // eax

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    DirectUI::Value::Release(v1);
  }
}
