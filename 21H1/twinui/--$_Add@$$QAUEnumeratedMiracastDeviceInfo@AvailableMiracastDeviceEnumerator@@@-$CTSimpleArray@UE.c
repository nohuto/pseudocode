/*
 * XREFs of ??$_Add@$$QAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEJ$$QAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PAI@Z @ 0x103749D1
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEJII@Z @ 0x10375937 (-_EnsureCapacity@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator.c)
 */

int __thiscall CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
        _DWORD *this,
        int a2,
        _DWORD *a3)
{
  _DWORD *v3; // edi
  int v5; // eax
  int v6; // ebx
  int v7; // ecx

  v3 = a3;
  if ( a3 )
    *a3 = 0;
  v5 = this[1];
  v6 = 0;
  if ( v5 != this[3]
    || (v6 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_EnsureCapacity(
               v5 + 1,
               this),
        v6 >= 0) )
  {
    ++this[1];
    v7 = 12 * this[1] + *this - 12;
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      if ( v7 != a2 )
      {
        *(_DWORD *)v7 = *(_DWORD *)a2;
        *(_DWORD *)a2 = 0;
      }
      *(_DWORD *)(v7 + 4) = 0;
      v3 = a3;
      if ( v7 + 4 != a2 + 4 )
      {
        *(_DWORD *)(v7 + 4) = *(_DWORD *)(a2 + 4);
        *(_DWORD *)(a2 + 4) = 0;
      }
      *(_BYTE *)(v7 + 8) = *(_BYTE *)(a2 + 8);
      *(_BYTE *)(v7 + 9) = *(_BYTE *)(a2 + 9);
    }
    if ( v3 )
      *v3 = this[1] - 1;
  }
  return v6;
}
