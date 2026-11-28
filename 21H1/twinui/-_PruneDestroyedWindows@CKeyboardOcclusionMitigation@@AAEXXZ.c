/*
 * XREFs of ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AAEXXZ @ 0x102AEE5F
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QAEJI@Z @ 0x102AE81D (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

void __thiscall CKeyboardOcclusionMitigation::_PruneDestroyedWindows(CKeyboardOcclusionMitigation *this)
{
  unsigned int v1; // esi
  _DWORD *v2; // ebx
  int v3; // edi

  v1 = *((_DWORD *)this + 16);
  if ( v1 )
  {
    v2 = (_DWORD *)((char *)this + 60);
    v3 = 104 * v1;
    do
    {
      v3 -= 104;
      --v1;
      if ( !IsWindow(*(HWND *)(*v2 + v3)) )
        CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
          v2,
          v1);
    }
    while ( v1 );
  }
}
