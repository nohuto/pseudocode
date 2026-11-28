/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802283A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x180228E10 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023157C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023157C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802283A0
 * Reason: Hex-Rays returned no pseudocode for 0x1802283A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000001802283A0: push    rbx
 * 00000001802283A2: sub     rsp, 40h
 * 00000001802283A6: mov     edx, [rcx+140h]
 * 00000001802283AC: mov     rbx, rcx
 * 00000001802283AF: mov     r8d, 51h ; 'Q'
 * 00000001802283B5: test    edx, edx
 * 00000001802283B7: jz      short loc_1802283DE
 * 00000001802283B9: sub     edx, 1
 * 00000001802283BC: jz      short loc_1802283D6
 * 00000001802283BE: sub     edx, 1
 * 00000001802283C1: jz      short loc_1802283CE
 * 00000001802283C3: cmp     edx, 1
 * 00000001802283C6: jnz     short loc_1802283E4
 * 00000001802283C8: lea     r8d, [rdx+4Eh]
 * 00000001802283CC: jmp     short loc_1802283E4
 * 00000001802283CE: mov     r8d, 4Dh ; 'M'
 * 00000001802283D4: jmp     short loc_1802283E4
 * 00000001802283D6: mov     r8d, 50h ; 'P'
 * 00000001802283DC: jmp     short loc_1802283E4
 * 00000001802283DE: mov     r8d, 4Eh ; 'N'
 * 00000001802283E4: mov     rdx, [rbx+30h]
 * 00000001802283E8: lea     rax, [rcx+168h]
 * 00000001802283EF: mov     [rsp+48h+var_10], rax
 * 00000001802283F4: bts     r8d, 15h
 * 00000001802283F9: and     [rsp+48h+var_18], 0
 * 00000001802283FF: add     rcx, 100h
 * 0000000180228406: and     [rsp+48h+var_20], 0
 * 000000018022840C: xor     r9d, r9d
 * 000000018022840F: and     [rsp+48h+var_28], 0
 * 0000000180228415: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018022841A: test    eax, eax
 * 000000018022841C: jns     short loc_180228437
 * 000000018022841E: mov     rcx, [rsp+48h]; this
 * 0000000180228423: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018022842A: mov     r9d, eax; char *
 * 000000018022842D: mov     edx, 16Fh; void *
 * 0000000180228432: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000180228437: lea     rcx, [rbx-30h]; this
 * 000000018022843B: mov     edx, 1; int
 * 0000000180228440: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000180228445: xor     eax, eax
 * 0000000180228447: add     rsp, 40h
 * 000000018022844B: pop     rbx
 * 000000018022844C: retn
 */
