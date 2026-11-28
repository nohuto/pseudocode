/*
 * XREFs of ?Release@CValuePtr@@QAEXXZ @ 0x101CBD48
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___ @ 0x10153A2D (CCollapsibleDeviceList--_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___.c)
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
