/*
 * XREFs of ?OnViewShown@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102575B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FCED (-InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUIL.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewShown@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102575B0
 * Reason: Hex-Rays returned no pseudocode for 0x102575B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102575B0: mov     edi, edi
 * 00000000102575B2: push    ebp; char *
 * 00000000102575B3: mov     ebp, esp
 * 00000000102575B5: mov     eax, [ebp+arg_0]
 * 00000000102575B8: lea     edx, [ecx-14h]
 * 00000000102575BB: push    esi; unsigned int
 * 00000000102575BC: neg     edx
 * 00000000102575BE: push    dword ptr [eax+0Ch]
 * 00000000102575C1: lea     eax, [ecx-0Ch]
 * 00000000102575C4: sbb     edx, edx
 * 00000000102575C6: and     edx, eax
 * 00000000102575C8: add     ecx, 0A4h
 * 00000000102575CE: push    edx
 * 00000000102575CF: push    802h
 * 00000000102575D4: call    ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z; SingleViewLightDismissHelper::InternalRegisterWithLightDismiss(LIGHT_DISMISS_FLAGS,ILightDismissNotification *,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)
 * 00000000102575D9: mov     esi, eax
 * 00000000102575DB: test    esi, esi
 * 00000000102575DD: jns     short loc_10257601
 * 00000000102575DF: mov     ecx, [ebp+4]
 * 00000000102575E2: push    esi; void *
 * 00000000102575E3: push    offset aShellTwinuiExp_17; "shell\\twinui\\experiencemanagers\\core"...
 * 00000000102575E8: push    37h ; '7'
 * 00000000102575EA: pop     edx
 * 00000000102575EB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102575F0: mov     ecx, [ebp+4]
 * 00000000102575F3: push    esi; void *
 * 00000000102575F4: push    offset aShellTwinuiExp_3; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000102575F9: push    3Ah ; ':'
 * 00000000102575FB: pop     edx
 * 00000000102575FC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010257601: mov     eax, esi
 * 0000000010257603: pop     esi
 * 0000000010257604: pop     ebp
 * 0000000010257605: retn    4
 */
