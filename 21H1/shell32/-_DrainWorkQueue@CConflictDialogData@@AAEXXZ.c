/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ @ 0x69C33F98 (-_DialogDataWorkerProc@CConflictDialogData@@AAGKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?GetAt@?$CTSimpleFixedArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QBEJIAAUDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@Z @ 0x69C30ACB (-GetAt@-$CTSimpleFixedArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@V-$CSimpleArrayStandardC.c)
 *     ?RemoveAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C31D93 (-RemoveAt@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompareHelpe.c)
 *     ?_ProcessCancelItem@CConflictDialogData@@AAEXK@Z @ 0x69C35B7E (-_ProcessCancelItem@CConflictDialogData@@AAEXK@Z.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AAEXK@Z @ 0x69C35C18 (-_ProcessRequestItem@CConflictDialogData@@AAEXK@Z.c)
 */

void __thiscall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  char v2; // cl
  _UNKNOWN **v3; // eax
  int v4; // [esp+10h] [ebp-8h] BYREF
  unsigned int v5; // [esp+14h] [ebp-4h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      84,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v2 = *((_BYTE *)this + 25);
  if ( !v2 )
    goto LABEL_14;
  do
  {
    if ( !*((_DWORD *)this + 13) )
      break;
    CTSimpleFixedArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::GetAt(
      (int *)this + 12,
      0,
      &v4);
    CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::RemoveAt(
      (_DWORD *)this + 12,
      0);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        CConflictDialogData::_ProcessCancelItem(this, v5);
      }
      else if ( v4 == 2 )
      {
        *((_BYTE *)this + 25) = 0;
      }
    }
    else
    {
      CConflictDialogData::_ProcessRequestItem(this, v5);
    }
    v2 = *((_BYTE *)this + 25);
  }
  while ( v2 );
  v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( !v2 )
  {
LABEL_14:
    CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 48);
    v3 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[7] & 8) != 0 )
    WPP_SF_(85, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v3[4], (int)v3[5]);
}
