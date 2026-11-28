/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542
 * Callers:
 *     ??1CKeyboardOcclusionMitigation@@EAE@XZ @ 0x102AE416 (--1CKeyboardOcclusionMitigation@@EAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1034119F (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z @ 0x10363A87 (-_DeleteCredential@AccountActionsUI@@CGJPAUHWND__@@W4ACCOUNT_CMD_TYPE@@PBG2@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEXXZ @ 0x1036954B (-RemoveAll@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuickLinkIn.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1036F309 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEXXZ @ 0x10374167 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEXXZ @ 0x103C5F27 (-RemoveAndReleaseAll@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCon.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAV_ApplicationCameraState@CPrivacyUIController@@@@@@QAEJI@Z @ 0x103C5F97 (-RemoveAndReleaseAt@-$CSimplePointerArray@V_ApplicationCameraState@CPrivacyUIController@@VCTCont.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STR.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGPA_N@Z @ 0x103C6ED4 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PBGP.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CTContainer_PolicyLocalMem::DestroyMem(void *this)
{
  return LocalFree(this) == 0;
}
