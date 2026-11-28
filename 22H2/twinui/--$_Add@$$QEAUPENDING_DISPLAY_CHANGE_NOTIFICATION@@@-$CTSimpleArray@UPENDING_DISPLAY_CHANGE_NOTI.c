/*
 * XREFs of ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x1800868FC
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003C1EC (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     s_SendEventsToListeners @ 0x180054C28 (s_SendEventsToListeners.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802C2B38 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QEAAJ_K0@Z @ 0x18003AE44 (-_EnsureCapacity@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V-$CTPolicy.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        _QWORD *a1,
        __int64 a2,
        void *a3)
{
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // r8
  _QWORD *v10; // rcx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_EnsureCapacity(
               (__int64)a1,
               v6 + 1,
               a3),
        v5 >= 0) )
  {
    v7 = *a1 + 56 * a1[1]++;
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      if ( v7 != a2 )
      {
        *(_QWORD *)v7 = *(_QWORD *)a2;
        *(_QWORD *)a2 = 0LL;
      }
      v8 = (_QWORD *)(a2 + 8);
      *(_QWORD *)(v7 + 8) = 0LL;
      if ( v7 + 8 != a2 + 8 )
      {
        *(_QWORD *)(v7 + 8) = *v8;
        *v8 = 0LL;
      }
      v9 = (_QWORD *)(a2 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
      if ( v7 + 16 != a2 + 16 )
      {
        *(_QWORD *)(v7 + 16) = *v9;
        *v9 = 0LL;
      }
      *(_DWORD *)(v7 + 24) = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(v7 + 28) = *(_DWORD *)(a2 + 28);
      v10 = (_QWORD *)(a2 + 32);
      *(_QWORD *)(v7 + 32) = 0LL;
      if ( v7 + 32 != a2 + 32 )
      {
        *(_QWORD *)(v7 + 32) = *v10;
        *v10 = 0LL;
      }
      *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 40);
      *(_DWORD *)(v7 + 44) = *(_DWORD *)(a2 + 44);
      *(_DWORD *)(v7 + 48) = *(_DWORD *)(a2 + 48);
    }
  }
  return (unsigned int)v5;
}
