/*
 * XREFs of _StringCchLengthW@12 @ 0x103D7F99
 * Callers:
 *     ?IsAppExecutionRestrictedToStore@@YG_NXZ @ 0x101AA24A (-IsAppExecutionRestrictedToStore@@YG_NXZ.c)
 *     ?_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1027C0FF (-_InvokePenWorkspace@CImmersiveHotkeyNotification@@AAEJW4PenWorkspaceVerb@Experience@Shell@Inter.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 *     ?IsPickerRestricted@CFilePickerController@@AAE_NXZ @ 0x10333222 (-IsPickerRestricted@CFilePickerController@@AAE_NXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z @ 0x10390D57 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ @ 0x103EEB6D (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YG_NXZ.c)
 * Callees:
 *     StringLengthWorkerW_1 @ 0x103D7FC3 (StringLengthWorkerW_1.c)
 */

/*
 * Hex-Rays decompilation failed for _StringCchLengthW@12 @ 0x103D7F99
 * Reason: Hex-Rays returned no pseudocode for 0x103D7F99
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103D7F99: mov     edi, edi
 * 00000000103D7F9B: push    ebp
 * 00000000103D7F9C: mov     ebp, esp
 * 00000000103D7F9E: push    esi; cchMax
 * 00000000103D7F9F: mov     esi, [ebp+psz]
 * 00000000103D7FA2: test    ecx, ecx
 * 00000000103D7FA4: jz      short loc_103D7FAE
 * 00000000103D7FA6: push    esi; psz
 * 00000000103D7FA7: call    StringLengthWorkerW_1
 * 00000000103D7FAC: jmp     short loc_103D7FB3
 * 00000000103D7FAE: mov     eax, 80070057h
 * 00000000103D7FB3: test    eax, eax
 * 00000000103D7FB5: jns     short loc_103D7FBE
 * 00000000103D7FB7: test    esi, esi
 * 00000000103D7FB9: jz      short loc_103D7FBE
 * 00000000103D7FBB: and     dword ptr [esi], 0
 * 00000000103D7FBE: pop     esi
 * 00000000103D7FBF: pop     ebp
 * 00000000103D7FC0: retn    4
 */
