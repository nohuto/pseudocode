/*
 * XREFs of ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A
 * Callers:
 *     ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247 (-GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z @ 0x1039B8E6 (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1@Z.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@ABUSOFTLANDING_NOTIFICATION@SoftLanding@234@PAUHSTRING__@@2ABUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1039CF73 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@A.c)
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 *     ?SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z @ 0x103A0218 (-SetToastImageSrc@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG1@Z.c)
 *     ?UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PAUHSTRING__@@_N@Z @ 0x103A0A37 (-UpdateToastTemplateWithData@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@ABUSOFTLANDING_NOTIFICATI.c)
 *     ?Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z @ 0x103CB8CB (-Mtc_AlbumArtImagePathFromUri@@YGJPBG0PAGI@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z @ 0x103E7EFD (-GetFilePathNoMRTProtocol@@YGJPBGPAGI@Z.c)
 * Callees:
 *     StringLengthWorkerW_0 @ 0x1012FC0C (StringLengthWorkerW_0.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A
 * Reason: Hex-Rays returned no pseudocode for 0x100AE34A
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100AE34A: mov     edi, edi
 * 00000000100AE34C: push    ebp
 * 00000000100AE34D: mov     ebp, esp
 * 00000000100AE34F: push    esi; cchMax
 * 00000000100AE350: mov     esi, [ebp+psz]
 * 00000000100AE353: test    ecx, ecx
 * 00000000100AE355: jz      short loc_100AE36E
 * 00000000100AE357: cmp     edx, 7FFFFFFFh
 * 00000000100AE35D: ja      short loc_100AE36E
 * 00000000100AE35F: push    esi; psz
 * 00000000100AE360: call    StringLengthWorkerW_0
 * 00000000100AE365: test    eax, eax
 * 00000000100AE367: js      short loc_100AE375
 * 00000000100AE369: pop     esi
 * 00000000100AE36A: pop     ebp
 * 00000000100AE36B: retn    4
 * 00000000100AE36E: mov     eax, 80070057h
 * 00000000100AE373: jmp     short loc_100AE365
 * 00000000100AE375: test    esi, esi
 * 00000000100AE377: jz      short loc_100AE369
 * 00000000100AE379: and     dword ptr [esi], 0
 * 00000000100AE37C: jmp     short loc_100AE369
 */
