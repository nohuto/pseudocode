/*
 * XREFs of ?_UpdateFifoArray@CFilterSmoother@@AAEXNPAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x69C3724B
 * Callers:
 *     ?GetNext@CFilterSmoother@@QAENN@Z @ 0x69C36F42 (-GetNext@CFilterSmoother@@QAENN@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C31D93 (-RemoveAt@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompareHelpe.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C37200 (-_MakeRoomAt@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompareHe.c)
 */

unsigned int __thiscall CFilterSmoother::_UpdateFifoArray(_DWORD *this, double **a2, double a3)
{
  unsigned int result; // eax

  if ( CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::_MakeRoomAt(
         a2,
         (int)this) >= 0
    && *a2 )
  {
    **a2 = a3;
  }
  result = (unsigned int)a2[1] - 1;
  if ( result >= this[4] )
    return CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::RemoveAt(
             a2,
             (unsigned int)a2[1] - 1);
  return result;
}
