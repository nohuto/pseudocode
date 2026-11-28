/*
 * XREFs of ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5
 * Callers:
 *     ?_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x698A9916 (-_IsValid@CControlPanelFolder@@CGPAU_IDCONTROL@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPanelTaskEnum@@PAW4TASKMATCH@@PAPAVCControlPanelLink@@@Z @ 0x698AC044 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AAEJPAVCControlPanelItem@@PAVCControlPa.c)
 *     _lambda_2cf709330d0697b01c7f4d1eb5921d52_::operator() @ 0x69996B62 (_lambda_2cf709330d0697b01c7f4d1eb5921d52_--operator().c)
 *     ?_GetAppletFromTask@CAppletAndTaskEnum@@AAEPBVCControlPanelItem@@PBUCONTROLPANELTASK@@@Z @ 0x69B845E8 (-_GetAppletFromTask@CAppletAndTaskEnum@@AAEPBVCControlPanelItem@@PBUCONTROLPANELTASK@@@Z.c)
 *     ?StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z @ 0x69B8D520 (-StringFromHgidWithoutBraces@@YGJABU_GUID@@PAPAG@Z.c)
 *     ?_Append@CAutoComplete@@IAEXABVCACString@@H@Z @ 0x69BA1270 (-_Append@CAutoComplete@@IAEXABVCACString@@H@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z @ 0x69BDD7C4 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z.c)
 *     ?_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z @ 0x69C255D6 (-_ValidateIDNetResource@CNetFolderUI@@CGPBUIDNETRESOURCE@@PBU2@@Z.c)
 *     ?_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z @ 0x69C51144 (-_s_PropVarToStringPropVar@PropsToXmlEngine@@KGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     StringLengthWorkerW @ 0x698AE119 (StringLengthWorkerW.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5
 * Reason: Hex-Rays returned no pseudocode for 0x698AE0E5
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698AE0E5: mov     edi, edi
 * 00000000698AE0E7: push    ebp
 * 00000000698AE0E8: mov     ebp, esp
 * 00000000698AE0EA: push    esi; cchMax
 * 00000000698AE0EB: mov     esi, [ebp+psz]
 * 00000000698AE0EE: test    ecx, ecx
 * 00000000698AE0F0: jz      short loc_698AE109
 * 00000000698AE0F2: cmp     edx, 7FFFFFFFh
 * 00000000698AE0F8: ja      short loc_698AE109
 * 00000000698AE0FA: push    esi; psz
 * 00000000698AE0FB: call    StringLengthWorkerW
 * 00000000698AE100: test    eax, eax
 * 00000000698AE102: js      short loc_698AE110
 * 00000000698AE104: pop     esi
 * 00000000698AE105: pop     ebp
 * 00000000698AE106: retn    4
 * 00000000698AE109: mov     eax, 80070057h
 * 00000000698AE10E: jmp     short loc_698AE100
 * 00000000698AE110: test    esi, esi
 * 00000000698AE112: jz      short loc_698AE104
 * 00000000698AE114: and     dword ptr [esi], 0
 * 00000000698AE117: jmp     short loc_698AE104
 */
