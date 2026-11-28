/*
 * XREFs of ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x18048E008
 * Callers:
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x18048DE78 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18008F95C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x18048B1F4 (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x18049047C (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 */

void __fastcall CConflictDialogData::_DrainWorkQueue(CConflictDialogData *this)
{
  CPublishedItemsService *v2; // rcx
  char v3; // al
  __int64 v4; // rbx

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *((_BYTE *)this + 45);
  if ( !v3 )
  {
LABEL_19:
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 88);
    v2 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
  while ( *((_QWORD *)this + 12) )
  {
    v4 = **((_QWORD **)this + 11);
    CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
      (_QWORD *)this + 11,
      0LL);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x59u,
            (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
            SHIDWORD(v4));
          v2 = WPP_GLOBAL_Control;
        }
        if ( !*((_BYTE *)this + 44) )
          goto LABEL_17;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 80LL))(*((_QWORD *)this + 9), HIDWORD(v4));
      }
      else if ( (_DWORD)v4 == 2 )
      {
        *((_BYTE *)this + 45) = 0;
      }
    }
    else
    {
      CConflictDialogData::_ProcessRequestItem(this, HIDWORD(v4));
    }
    v2 = WPP_GLOBAL_Control;
LABEL_17:
    v3 = *((_BYTE *)this + 45);
    if ( !v3 )
      break;
  }
  if ( !v3 )
    goto LABEL_19;
LABEL_20:
  if ( v2 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)v2 + 2), 0x55u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
}
