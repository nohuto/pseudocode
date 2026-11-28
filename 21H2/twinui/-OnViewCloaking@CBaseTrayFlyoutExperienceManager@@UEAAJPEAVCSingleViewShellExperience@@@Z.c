/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802299B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x18021709C (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18022ACE0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023344C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023344C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802299B0
 * Reason: Hex-Rays returned no pseudocode for 0x1802299B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802299B0: mov     [rsp+arg_0], rbx
 * 00000001802299B5: push    rdi
 * 00000001802299B6: sub     rsp, 40h
 * 00000001802299BA: mov     edx, [rcx+140h]
 * 00000001802299C0: mov     rdi, rcx
 * 00000001802299C3: mov     ebx, 51h ; 'Q'
 * 00000001802299C8: test    edx, edx
 * 00000001802299CA: jz      short loc_1802299EE
 * 00000001802299CC: sub     edx, 1
 * 00000001802299CF: jz      short loc_1802299E7
 * 00000001802299D1: sub     edx, 1
 * 00000001802299D4: jz      short loc_1802299E0
 * 00000001802299D6: cmp     edx, 1
 * 00000001802299D9: jnz     short loc_1802299F3
 * 00000001802299DB: lea     ebx, [rdx+4Fh]
 * 00000001802299DE: jmp     short loc_1802299F3
 * 00000001802299E0: mov     ebx, 4Eh ; 'N'
 * 00000001802299E5: jmp     short loc_1802299F3
 * 00000001802299E7: mov     ebx, 4Fh ; 'O'
 * 00000001802299EC: jmp     short loc_1802299F3
 * 00000001802299EE: mov     ebx, 4Dh ; 'M'
 * 00000001802299F3: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 00000001802299F8: test    al, al
 * 00000001802299FA: jnz     short loc_180229A51
 * 00000001802299FC: mov     rdx, [rdi+30h]
 * 0000000180229A00: lea     rax, [rdi+168h]
 * 0000000180229A07: mov     [rsp+48h+var_10], rax
 * 0000000180229A0C: lea     rcx, [rdi+120h]
 * 0000000180229A13: and     [rsp+48h+var_18], 0
 * 0000000180229A19: bts     ebx, 1Dh
 * 0000000180229A1D: and     [rsp+48h+var_20], 0
 * 0000000180229A23: xor     r9d, r9d
 * 0000000180229A26: and     [rsp+48h+var_28], 0
 * 0000000180229A2C: mov     r8d, ebx
 * 0000000180229A2F: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180229A34: test    eax, eax
 * 0000000180229A36: jns     short loc_180229A51
 * 0000000180229A38: mov     rcx, [rsp+48h]; this
 * 0000000180229A3D: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180229A44: mov     r9d, eax; char *
 * 0000000180229A47: mov     edx, 151h; void *
 * 0000000180229A4C: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180229A51: lea     rcx, [rdi-30h]; this
 * 0000000180229A55: xor     edx, edx; int
 * 0000000180229A57: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180229A5C: mov     rbx, [rsp+48h+arg_0]
 * 0000000180229A61: xor     eax, eax
 * 0000000180229A63: add     rsp, 40h
 * 0000000180229A67: pop     rdi
 * 0000000180229A68: retn
 */
