/*
 * XREFs of ??1CChangeNotify@@QEAA@XZ @ 0x18029F30C
 * Callers:
 *     ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18029F63C (--_GCChangeNotify@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001C2A0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800226C8 (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180079274 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     DSA_Destroy @ 0x1800B1D70 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x1800C4858 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18029A16C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x18029FE54 (-Delete@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardCompareHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@V?$CSimpleArrayStandardMergeHelper@UEVENT_SINK_ENTRY@CEventSinkContainer@@@@@@QEAAXXZ @ 0x1802A1204 (-RemoveAll@-$CTSimpleArray@UEVENT_SINK_ENTRY@CEventSinkContainer@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x1802A17A0 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CChangeNotify::~CChangeNotify(CChangeNotify *this)
{
  LPVOID *v2; // rcx
  LPVOID *v3; // rcx
  LPVOID *v4; // rcx
  struct _DSA *v5; // rcx
  struct _DSA *v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 **v9; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+28h] [rbp-8h]

  *(_QWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_QWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  if ( *((_QWORD *)this + 3) )
  {
    **((_QWORD **)this + 4) = 0LL;
    DestroyWindow(*((HWND *)this + 3));
  }
  v2 = (LPVOID *)*((_QWORD *)this + 6);
  if ( v2 )
    CIDLTree::`scalar deleting destructor'(v2);
  v3 = (LPVOID *)*((_QWORD *)this + 5);
  if ( v3 )
    CIDLTree::`scalar deleting destructor'(v3);
  v4 = (LPVOID *)*((_QWORD *)this + 7);
  if ( v4 )
    CIDLTree::`scalar deleting destructor'(v4);
  v5 = (struct _DSA *)*((_QWORD *)this + 21);
  if ( v5 )
  {
    g_pfn_DSA_DestroyCallback(v5, _ClearNotificationCallbackInfo, 0LL);
    *((_QWORD *)this + 21) = 0LL;
  }
  v6 = (struct _DSA *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 32) = &CRunningTime::`vftable';
  *((_QWORD *)this + 27) = &CRunningTime::`vftable';
  *((_QWORD *)this + 22) = &CRunningTime::`vftable';
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 128);
  CTSimpleArray<CEventSinkContainer::EVENT_SINK_ENTRY,4294967294,CTPolicyCoTaskMem<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardCompareHelper<CEventSinkContainer::EVENT_SINK_ENTRY>,CSimpleArrayStandardMergeHelper<CEventSinkContainer::EVENT_SINK_ENTRY>>::RemoveAll((char *)this + 128);
  v9 = (__int64 **)((char *)this + 80);
  v10 = 0LL;
  while ( 1 )
  {
    LOBYTE(v7) = CLinkedWalk<CAnyAlias>::Step(&v9);
    if ( !v7 )
      break;
    CLinkedWalk<CAnyAlias>::Delete();
  }
  v9 = (__int64 **)((char *)this + 72);
  v10 = 0LL;
  while ( 1 )
  {
    LOBYTE(v8) = CLinkedWalk<CIDLNode>::Step(&v9);
    if ( !v8 )
      break;
    CLinkedWalk<CRegisteredClient>::Delete((__int64)&v9);
  }
  v9 = (__int64 **)((char *)this + 64);
  v10 = 0LL;
  while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v9) )
    CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete(&v9);
}
