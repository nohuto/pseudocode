/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QBEJIAAUDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@Z @ 0x69C30ACB
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1 (-_DrainWorkQueue@CConflictDialogData@@AAEXXZ.c)
 *     ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100 (-_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleFixedArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::GetAt(
        int *this,
        unsigned int a2,
        _DWORD *a3)
{
  int result; // eax
  int v4; // edx

  result = -2147316575;
  if ( a2 < this[1] )
  {
    v4 = *this;
    *a3 = *(_DWORD *)(*this + 8 * a2);
    a3[1] = *(_DWORD *)(v4 + 8 * a2 + 4);
    return 0;
  }
  return result;
}
