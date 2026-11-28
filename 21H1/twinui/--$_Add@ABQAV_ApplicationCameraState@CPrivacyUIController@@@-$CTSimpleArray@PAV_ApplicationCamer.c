/*
 * XREFs of ??$_Add@ABQAV_ApplicationCameraState@CPrivacyUIController@@@?$CTSimpleArray@PAV_ApplicationCameraState@CPrivacyUIController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@V?$CSimpleArrayStandardMergeHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJABQAV_ApplicationCameraState@CPrivacyUIController@@PAI@Z @ 0x1020EE4E
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STR.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 *     ?_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E92E2 (-_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenA.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 */

int __userpurge CTSimpleArray<CPrivacyUIController::_ApplicationCameraState *,4294967294,CTPolicyCoTaskMem<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardCompareHelper<CPrivacyUIController::_ApplicationCameraState *>,CSimpleArrayStandardMergeHelper<CPrivacyUIController::_ApplicationCameraState *>>::_Add<CPrivacyUIController::_ApplicationCameraState * const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        _DWORD *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    if ( *a1 + 4 * a1[1] != 4 )
      *(_DWORD *)(*a1 + 4 * a1[1] - 4) = *a3;
  }
  return v5;
}
