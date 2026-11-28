/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QAEJI@Z @ 0x102AE81D
 * Callers:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z @ 0x101420B7 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AAE_NI_N@Z.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AAEXXZ @ 0x102AEE5F (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AAEXXZ.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v3; // edx
  size_t v5; // [esp-4h] [ebp-Ch]

  v3 = this[1];
  if ( a2 >= v3 )
    return -2147316575;
  if ( a2 != v3 - 1 )
  {
    LODWORD(v5) = 104 * (v3 - a2) - 104;
    memmove((void *)(*this + 104 * a2), (const void *)(*this + 104 * a2 + 104), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
