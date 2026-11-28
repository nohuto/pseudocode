/*
 * XREFs of ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180227AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReducedVisualEffects@@YA_NXZ @ 0x1802151CC (-ReducedVisualEffects@@YA_NXZ.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180228E10 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023157C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023157C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewCloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180227AE0
 * Reason: Hex-Rays returned no pseudocode for 0x180227AE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180227AE0: mov     [rsp+arg_0], rbx
 * 0000000180227AE5: push    rdi
 * 0000000180227AE6: sub     rsp, 40h
 * 0000000180227AEA: mov     edx, [rcx+140h]
 * 0000000180227AF0: mov     rdi, rcx
 * 0000000180227AF3: mov     ebx, 51h ; 'Q'
 * 0000000180227AF8: test    edx, edx
 * 0000000180227AFA: jz      short loc_180227B1E
 * 0000000180227AFC: sub     edx, 1
 * 0000000180227AFF: jz      short loc_180227B17
 * 0000000180227B01: sub     edx, 1
 * 0000000180227B04: jz      short loc_180227B10
 * 0000000180227B06: cmp     edx, 1
 * 0000000180227B09: jnz     short loc_180227B23
 * 0000000180227B0B: lea     ebx, [rdx+4Fh]
 * 0000000180227B0E: jmp     short loc_180227B23
 * 0000000180227B10: mov     ebx, 4Eh ; 'N'
 * 0000000180227B15: jmp     short loc_180227B23
 * 0000000180227B17: mov     ebx, 4Fh ; 'O'
 * 0000000180227B1C: jmp     short loc_180227B23
 * 0000000180227B1E: mov     ebx, 4Dh ; 'M'
 * 0000000180227B23: call    ?ReducedVisualEffects@@YA_NXZ; ReducedVisualEffects(void)
 * 0000000180227B28: test    al, al
 * 0000000180227B2A: jnz     short loc_180227B81
 * 0000000180227B2C: mov     rdx, [rdi+30h]
 * 0000000180227B30: lea     rax, [rdi+168h]
 * 0000000180227B37: mov     [rsp+48h+var_10], rax
 * 0000000180227B3C: lea     rcx, [rdi+120h]
 * 0000000180227B43: and     [rsp+48h+var_18], 0
 * 0000000180227B49: bts     ebx, 1Dh
 * 0000000180227B4D: and     [rsp+48h+var_20], 0
 * 0000000180227B53: xor     r9d, r9d
 * 0000000180227B56: and     [rsp+48h+var_28], 0
 * 0000000180227B5C: mov     r8d, ebx
 * 0000000180227B5F: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000180227B64: test    eax, eax
 * 0000000180227B66: jns     short loc_180227B81
 * 0000000180227B68: mov     rcx, [rsp+48h]; this
 * 0000000180227B6D: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000180227B74: mov     r9d, eax; char *
 * 0000000180227B77: mov     edx, 151h; void *
 * 0000000180227B7C: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180227B81: lea     rcx, [rdi-30h]; this
 * 0000000180227B85: xor     edx, edx; int
 * 0000000180227B87: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180227B8C: mov     rbx, [rsp+48h+arg_0]
 * 0000000180227B91: xor     eax, eax
 * 0000000180227B93: add     rsp, 40h
 * 0000000180227B97: pop     rdi
 * 0000000180227B98: retn
 */
