/*
 * XREFs of ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69
 * Callers:
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z @ 0x101B3F16 (-_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390 (-_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z.c)
 *     ?_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PAVAppInfo@@IPAUIPopupBase@@PAUICommandInvoker@@@Z @ 0x10361819 (-_InitItem@AccountsSettingsButton@@AAEJPBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTI.c)
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 *     ?AddCapability@PermissionsUI@@QAEJPBG@Z @ 0x10400142 (-AddCapability@PermissionsUI@@QAEJPBG@Z.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z @ 0x104001ED (-AddLabelSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAVElement@DirectUI@@@Z.c)
 *     ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE (-AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z.c)
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69
 * Reason: Hex-Rays returned no pseudocode for 0x103CCD69
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103CCD69: mov     edi, edi
 * 00000000103CCD6B: push    ebp; unsigned __int16 *
 * 00000000103CCD6C: mov     ebp, esp
 * 00000000103CCD6E: push    esi
 * 00000000103CCD6F: push    edx
 * 00000000103CCD70: mov     esi, ecx
 * 00000000103CCD72: call    ds:__imp__StrToID@4; StrToID(x)
 * 00000000103CCD78: movzx   eax, ax
 * 00000000103CCD7B: mov     ecx, esi
 * 00000000103CCD7D: push    eax
 * 00000000103CCD7E: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 00000000103CCD84: pop     esi
 * 00000000103CCD85: test    eax, eax
 * 00000000103CCD87: jz      short loc_103CCD97
 * 00000000103CCD89: mov     edx, [ebp+arg_0]
 * 00000000103CCD8C: mov     ecx, eax
 * 00000000103CCD8E: push    0; struct DirectUI::Element *
 * 00000000103CCD90: call    ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z; DUI_SetElementTextAndAccName(DirectUI::Element *,ushort const *,HINSTANCE__ *)
 * 00000000103CCD95: jmp     short loc_103CCD9C
 * 00000000103CCD97: mov     eax, 80004005h
 * 00000000103CCD9C: pop     ebp
 * 00000000103CCD9D: retn    8
 */
