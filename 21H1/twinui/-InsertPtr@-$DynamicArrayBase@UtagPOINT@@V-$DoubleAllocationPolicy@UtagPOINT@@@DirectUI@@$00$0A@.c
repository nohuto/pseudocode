/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAUtagPOINT@@@Z @ 0x1035F609
 * Callers:
 *     ?AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z @ 0x1035F102 (-AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CGJPAV12@I@Z @ 0x1035F20E (-CHeapBuffer_Reserve@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectU.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AAEJI@Z @ 0x1035F87D (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 */

int __thiscall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::InsertPtr(
        _DWORD *this,
        int a2,
        _DWORD *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ecx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  _DWORD *v10; // ebx
  size_t v12; // [esp-4h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-4h]

  v4 = *this & 0xFFFFFFF;
  v5 = v4 + 1;
  v13 = v4 + 1;
  if ( v4 + 1 < v4 || v5 > 0xFFFFFFF )
    return -2147024362;
  v6 = 0;
  if ( (*this & 0x10000000) == 0 && v4 == 1 )
  {
    v7 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(this, v5);
    v5 = v13;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    if ( (*this & 0x10000000) != 0 )
    {
      v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_Reserve(
             (int)this,
             v5);
      v9 = a2;
      v6 = v8;
      v10 = (_DWORD *)(v8 < 0 ? v13 : this[1] + 8 * a2);
    }
    else
    {
      v9 = a2;
      v10 = &this[2 * a2 + 1];
      v6 = 0;
    }
    if ( v6 >= 0 )
    {
      LODWORD(v12) = 8 * ((*this & 0xFFFFFFF) - v9);
      memmove(v10 + 2, v10, v12);
      *this ^= (v13 ^ *this) & 0xFFFFFFF;
      if ( (*this & 0x20000000) != 0 )
      {
        *v10 = 0;
        v10[1] = 0;
      }
      *a3 = v10;
    }
  }
  return v6;
}
