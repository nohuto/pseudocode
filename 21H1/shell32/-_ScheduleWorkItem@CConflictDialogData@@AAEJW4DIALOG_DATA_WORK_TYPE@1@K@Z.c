/*
 * XREFs of ?_ScheduleWorkItem@CConflictDialogData@@AAEJW4DIALOG_DATA_WORK_TYPE@1@K@Z @ 0x69C36100
 * Callers:
 *     ?CancelRequest@CConflictDialogData@@UAGJK@Z @ 0x69C303F0 (-CancelRequest@CConflictDialogData@@UAGJK@Z.c)
 *     ?Cleanup@CConflictDialogData@@UAGJXZ @ 0x69C30490 (-Cleanup@CConflictDialogData@@UAGJXZ.c)
 *     ?GetInterruptResponseAndCleanup@CConflictDialogData@@UAGJPAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69C31010 (-GetInterruptResponseAndCleanup@CConflictDialogData@@UAGJPAPAUOPERATION_INTERRUPT_RESPONSE_AGGRE.c)
 *     ?RequestConflictData@CConflictDialogData@@UAGJK@Z @ 0x69C31DF0 (-RequestConflictData@CConflictDialogData@@UAGJK@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 *     ??$_Add@ABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@?$CTSimpleArray@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardCompareHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@V?$CSimpleArrayStandardMergeHelper@UPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@@@@QAEJABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@PAI@Z @ 0x69BDEB37 (--$_Add@ABUPACKAGE_INSTALL_STATE_INFORMATION@CPackageInstallStateStoreEnum@@@-$CTSimpleArray@UPA.c)
 *     ?GetAt@?$CTSimpleFixedArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QBEJIAAUDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@Z @ 0x69C30ACB (-GetAt@-$CTSimpleFixedArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@V-$CSimpleArrayStandardC.c)
 *     ?RemoveAt@?$CTSimpleArray@N$0PPPPPPPO@V?$CTPolicyLocalMem@N@@V?$CSimpleArrayStandardCompareHelper@N@@V?$CSimpleArrayStandardMergeHelper@N@@@@QAEJI@Z @ 0x69C31D93 (-RemoveAt@-$CTSimpleArray@N$0PPPPPPPO@V-$CTPolicyLocalMem@N@@V-$CSimpleArrayStandardCompareHelpe.c)
 */

int __thiscall CConflictDialogData::_ScheduleWorkItem(int this, int a2, void **a3)
{
  int v4; // eax
  unsigned int v5; // esi
  int v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  void **v11; // [esp+10h] [ebp-8h]
  char v12; // [esp+17h] [ebp-1h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      91,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      (char)a3);
  v4 = a2;
  v12 = 1;
  if ( a2 == 1 )
  {
    v5 = 0;
    if ( *(_DWORD *)(this + 52) )
    {
      while ( 1 )
      {
        CTSimpleFixedArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::GetAt(
          (int *)(this + 48),
          v5,
          &v10);
        if ( v11 == a3 && !v10 )
          break;
        if ( ++v5 >= *(_DWORD *)(this + 52) )
          goto LABEL_13;
      }
      CTSimpleArray<double,4294967294,CTPolicyLocalMem<double>,CSimpleArrayStandardCompareHelper<double>,CSimpleArrayStandardMergeHelper<double>>::RemoveAt(
        (_DWORD *)(this + 48),
        v5);
      v12 = 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          92,
          (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          (char)a3);
LABEL_13:
      v4 = 1;
    }
  }
  v6 = 0;
  if ( v12 )
  {
    v10 = v4;
    v11 = a3;
    v6 = CTSimpleArray<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION,4294967294,CTPolicyCoTaskMem<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardCompareHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>,CSimpleArrayStandardMergeHelper<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION>>::_Add<CPackageInstallStateStoreEnum::PACKAGE_INSTALL_STATE_INFORMATION const &>(
           (_DWORD *)(this + 48),
           a3,
           &v10,
           this);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(this + 52) != 1 )
        goto LABEL_23;
      if ( SetEvent(*(HANDLE *)(this + 64)) )
        return 0;
      LastError = GetLastError();
      v6 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( v8 )
      {
LABEL_23:
        if ( v6 >= 0 )
          return v6;
      }
      else
      {
        v6 = -2147467259;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        93,
        (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v6);
  }
  return v6;
}
