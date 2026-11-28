/*
 * XREFs of ?Remove@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEXII@Z @ 0x1035F825
 * Callers:
 *     ?AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z @ 0x1035F102 (-AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Remove(
        int *this,
        int a2,
        int a3)
{
  int v4; // edx
  int v5; // eax
  _DWORD *v6; // ecx
  int result; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  v4 = *this;
  v5 = (*this & 0xFFFFFFF) - a2 - 1;
  if ( (*this & 0xFFFFFFF) - a2 != 1 )
  {
    v6 = this + 1;
    if ( ((unsigned int)&_ImageBase & v4) != 0 )
      v6 = (_DWORD *)*v6;
    LODWORD(v8) = 4 * v5;
    memmove(&v6[a2], &v6[a2 + 1], v8);
    v4 = *this;
  }
  result = v4 ^ (v4 ^ (v4 - 1)) & 0xFFFFFFF;
  *this = result;
  return result;
}
