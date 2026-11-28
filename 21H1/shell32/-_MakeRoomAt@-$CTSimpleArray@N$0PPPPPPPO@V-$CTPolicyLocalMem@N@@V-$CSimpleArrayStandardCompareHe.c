/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C37200
 * Callers:
 *     ?_UpdateFifoArray@CFilterSmoother@@AAEXNPAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x69C3724B (-_UpdateFifoArray@CFilterSmoother@@AAEXNPAV-$CLocalSimpleArray@N$0PPPPPPPO@@@@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJII@Z @ 0x69C37072 (-_EnsureCapacity@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompa.c)
 */

int __thiscall CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::_MakeRoomAt(
        _DWORD *this,
        int a2)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // edi
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  v3 = 0;
  v4 = this[1];
  if ( v4 )
    v5 = v4 + 1;
  else
    v5 = 1;
  if ( v5 <= this[3]
    || (v3 = CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               (unsigned int)this,
               v5,
               (int)this),
        v3 >= 0) )
  {
    v6 = this[1];
    if ( v6 )
    {
      LODWORD(v8) = 8 * v6;
      memmove((void *)(*this + 8), (const void *)*this, v8);
    }
    this[1] = v5;
  }
  return v3;
}
