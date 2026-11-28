/*
 * XREFs of ?AddSink@CEventSinkContainer@@QAEJPAUIUnknown@@PAK@Z @ 0x69AB2FC3
 * Callers:
 *     ?RegisterForNotifications@CChangeNotify@@UAGJPAUINotificationDataProviderSink@@PAK@Z @ 0x69AB4090 (-RegisterForNotifications@CChangeNotify@@UAGJPAUINotificationDataProviderSink@@PAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$_Add@ABUEVENT_SINK_ENTRY@CEventSinkContainer@@@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QAEJABUEVENT_SINK_ENTRY@CEventSinkContainer@@PAI@Z @ 0x69AB292A (--$_Add@ABUEVENT_SINK_ENTRY@CEventSinkContainer@@@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QAEJII@Z @ 0x69AB46D8 (-_EnsureCapacity@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPol.c)
 */

int __thiscall CEventSinkContainer::AddSink(CEventSinkContainer *this, struct IUnknown *a2, unsigned int *a3)
{
  int v4; // edi
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // edx
  int v9; // [esp+10h] [ebp-14h] BYREF
  CSafeServiceSite *v10[4]; // [esp+14h] [ebp-10h] BYREF

  v4 = -2147024882;
  *a3 = 0;
  if ( CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::_EnsureCapacity(
         8,
         this) >= 0 )
  {
    v5 = *((_DWORD *)this + 4);
    if ( !v5 )
    {
      v5 = 1;
      *((_DWORD *)this + 4) = 1;
    }
    v9 = v5;
    v10[0] = (CSafeServiceSite *)a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)v10);
    v10[3] = 0;
    v4 = CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::_Add<CEventSinkContainer::EVENT_SINK_ENTRY const &>(
           this,
           (struct CEventSinkContainer::EVENT_SINK_ENTRY *)&v9,
           v6);
    if ( v4 >= 0 )
    {
      v7 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 4) = v7 + 1;
      *a3 = v7;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
  }
  return v4;
}
