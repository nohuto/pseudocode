/*
 * XREFs of CCollapsibleDeviceList::_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___ @ 0x10153A2D
 * Callers:
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x104070F3 (-_GetTilesForRemoval@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@.c)
 * Callees:
 *     _lambda_57f03db8de12795e8875c89362a5f55f_::operator() @ 0x10153A94 (_lambda_57f03db8de12795e8875c89362a5f55f_--operator().c)
 *     ?Release@CValuePtr@@QAEXXZ @ 0x101CBD48 (-Release@CValuePtr@@QAEXXZ.c)
 */

void __thiscall CCollapsibleDeviceList::_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___(int *this, int a2)
{
  int v2; // ecx
  unsigned int v3; // edi
  int *Children; // eax
  int *v5; // esi
  int v6; // ecx
  _DWORD *v7; // eax
  int v8; // [esp+8h] [ebp-4h] BYREF

  v2 = *this;
  v3 = 0;
  v8 = 0;
  Children = (int *)DirectUI::Element::GetChildren(v2, &v8);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( ((unsigned int)&_ImageBase & v6) != 0 )
          v7 = (_DWORD *)v5[1];
        else
          v7 = v5 + 1;
        if ( (unsigned __int8)lambda_57f03db8de12795e8875c89362a5f55f_::operator()(a2, v7[v3], v6) )
          break;
        v6 = *v5;
        ++v3;
      }
      while ( v3 < (*v5 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release((CValuePtr *)&v8);
}
