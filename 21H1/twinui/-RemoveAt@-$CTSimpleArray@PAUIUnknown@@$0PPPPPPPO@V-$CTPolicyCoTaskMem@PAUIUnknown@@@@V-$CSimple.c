/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEJI@Z @ 0x101D560B
 * Callers:
 *     ?TrackCoverWindow@TabletModeController@@UAGXPAUHWND__@@H@Z @ 0x10123C30 (-TrackCoverWindow@TabletModeController@@UAGXPAUHWND__@@H@Z.c)
 *     ?RemoveObjectAt@CEnumerableObjectCollection@@UAGJI@Z @ 0x101D5660 (-RemoveObjectAt@CEnumerableObjectCollection@@UAGJI@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEJI@Z @ 0x102056ED (-RemoveAndReleaseAt@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveO.c)
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10234130 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 *     ?RemoveClient@CCrossSlideGestureProvider@@UAGJPAUIGestureClient@@@Z @ 0x102B6390 (-RemoveClient@CCrossSlideGestureProvider@@UAGJPAUIGestureClient@@@Z.c)
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z @ 0x102B6860 (-_HandlePointerInput@CCrossSlideGestureProvider@@AAEJPAUPointerEvent@DirectUI@@@Z.c)
 *     ?RemoveClient@CMouseGestureProvider@@UAGJPAUIGestureClient@@@Z @ 0x102B8960 (-RemoveClient@CMouseGestureProvider@@UAGJPAUIGestureClient@@@Z.c)
 *     ?UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC760 (-UnrequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJK@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJI@Z @ 0x103C5F97 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAt(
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
    LODWORD(v5) = 4 * (v3 - a2) - 4;
    memmove((void *)(*this + 4 * a2), (const void *)(*this + 4 * a2 + 4), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
