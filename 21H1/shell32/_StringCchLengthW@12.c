/*
 * XREFs of _StringCchLengthW@12 @ 0x69CEA8B1
 * Callers:
 *     ?IsPersonalizationFeatureAvailable@@YG_NXZ @ 0x698A89A9 (-IsPersonalizationFeatureAvailable@@YG_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z @ 0x69933647 (-s_GetEvaluationString@CDesktopWatermark@@CGXPAGI@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ @ 0x6995E746 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SGJXZ.c)
 *     ?IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z @ 0x69960EC4 (-IsHomeGroupAvailable@@YG_NW4HomegroupClient@@@Z.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ @ 0x6998B49C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AAEHXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z @ 0x69A87240 (-OnGetTryHarderItems@CTryHarderFactory@@UAGJW4TRYHARDERFACTORYFLAGS@@HABU_GUID@@PAPAX@Z.c)
 *     ?LicenseDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3B70 (-LicenseDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z @ 0x69AF87E2 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CGJPBGPA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD0F0 (-TaskCondEval_IsMuiEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B053A0 (-TaskCondEval_IsPresentationSettingsEnabled@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z @ 0x69C6725A (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CGJPAKPBG@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x69C82D5A (IsPersonalizationFeatureAvailable.c)
 * Callees:
 *     StringLengthWorkerW_0 @ 0x69933850 (StringLengthWorkerW_0.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchLengthW@12 @ 0x69CEA8B1
 * Reason: Hex-Rays returned no pseudocode for 0x69CEA8B1
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CEA8B1: mov     edi, edi
 * 0000000069CEA8B3: push    ebp
 * 0000000069CEA8B4: mov     ebp, esp
 * 0000000069CEA8B6: push    esi; cchMax
 * 0000000069CEA8B7: mov     esi, [ebp+psz]
 * 0000000069CEA8BA: test    ecx, ecx
 * 0000000069CEA8BC: jz      short loc_69CEA8C6
 * 0000000069CEA8BE: push    esi; psz
 * 0000000069CEA8BF: call    StringLengthWorkerW_0
 * 0000000069CEA8C4: jmp     short loc_69CEA8CB
 * 0000000069CEA8C6: mov     eax, 80070057h
 * 0000000069CEA8CB: test    eax, eax
 * 0000000069CEA8CD: jns     short loc_69CEA8D6
 * 0000000069CEA8CF: test    esi, esi
 * 0000000069CEA8D1: jz      short loc_69CEA8D6
 * 0000000069CEA8D3: and     dword ptr [esi], 0
 * 0000000069CEA8D6: pop     esi
 * 0000000069CEA8D7: pop     ebp
 * 0000000069CEA8D8: retn    4
 */
