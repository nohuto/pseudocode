/*
 * XREFs of ?Insert@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAVElement@2@@Z @ 0x102B3B77
 * Callers:
 *     _lambda_57f03db8de12795e8875c89362a5f55f_::operator() @ 0x10153A94 (_lambda_57f03db8de12795e8875c89362a5f55f_--operator().c)
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 */

int __thiscall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        _DWORD *this,
        int a2,
        int a3)
{
  int result; // eax
  _DWORD *v4; // [esp+0h] [ebp-4h] BYREF

  v4 = this;
  result = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
             a2,
             &v4);
  if ( result >= 0 )
    *v4 = a3;
  return result;
}
