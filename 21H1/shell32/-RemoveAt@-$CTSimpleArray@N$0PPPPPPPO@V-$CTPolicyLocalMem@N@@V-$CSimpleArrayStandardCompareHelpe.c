/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C31D93
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1 (-_DrainWorkQueue@CConflictDialogData@@AAEXXZ.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100 (-_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 *     ?_UpdateFifoArray@CFilterSmoother@@AAEXNPAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x69C3724B (-_UpdateFifoArray@CFilterSmoother@@AAEXNPAV-$CLocalSimpleArray@N$0PPPPPPPO@@@@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::RemoveAt(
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
    LODWORD(v5) = 8 * (v3 - a2) - 8;
    memmove((void *)(*this + 8 * a2), (const void *)(*this + 8 * a2 + 8), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
