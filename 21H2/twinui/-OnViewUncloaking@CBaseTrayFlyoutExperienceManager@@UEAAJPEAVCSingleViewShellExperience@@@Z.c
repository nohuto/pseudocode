/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022A270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z @ 0x18022ACE0 (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18023344C (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18023344C.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022A270
 * Reason: Hex-Rays returned no pseudocode for 0x18022A270
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018022A270: push    rbx
 * 000000018022A272: sub     rsp, 40h
 * 000000018022A276: mov     edx, [rcx+140h]
 * 000000018022A27C: mov     rbx, rcx
 * 000000018022A27F: mov     r8d, 51h ; 'Q'
 * 000000018022A285: test    edx, edx
 * 000000018022A287: jz      short loc_18022A2AE
 * 000000018022A289: sub     edx, 1
 * 000000018022A28C: jz      short loc_18022A2A6
 * 000000018022A28E: sub     edx, 1
 * 000000018022A291: jz      short loc_18022A29E
 * 000000018022A293: cmp     edx, 1
 * 000000018022A296: jnz     short loc_18022A2B4
 * 000000018022A298: lea     r8d, [rdx+4Eh]
 * 000000018022A29C: jmp     short loc_18022A2B4
 * 000000018022A29E: mov     r8d, 4Dh ; 'M'
 * 000000018022A2A4: jmp     short loc_18022A2B4
 * 000000018022A2A6: mov     r8d, 50h ; 'P'
 * 000000018022A2AC: jmp     short loc_18022A2B4
 * 000000018022A2AE: mov     r8d, 4Eh ; 'N'
 * 000000018022A2B4: mov     rdx, [rbx+30h]
 * 000000018022A2B8: lea     rax, [rcx+168h]
 * 000000018022A2BF: mov     [rsp+48h+var_10], rax
 * 000000018022A2C4: bts     r8d, 15h
 * 000000018022A2C9: and     [rsp+48h+var_18], 0
 * 000000018022A2CF: add     rcx, 100h
 * 000000018022A2D6: and     [rsp+48h+var_20], 0
 * 000000018022A2DC: xor     r9d, r9d
 * 000000018022A2DF: and     [rsp+48h+var_28], 0
 * 000000018022A2E5: call    ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 000000018022A2EA: test    eax, eax
 * 000000018022A2EC: jns     short loc_18022A307
 * 000000018022A2EE: mov     rcx, [rsp+48h]; this
 * 000000018022A2F3: lea     r8, aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000018022A2FA: mov     r9d, eax; char *
 * 000000018022A2FD: mov     edx, 16Fh; void *
 * 000000018022A302: call    ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000018022A307: lea     rcx, [rbx-30h]; this
 * 000000018022A30B: mov     edx, 1; int
 * 000000018022A310: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 000000018022A315: xor     eax, eax
 * 000000018022A317: add     rsp, 40h
 * 000000018022A31B: pop     rbx
 * 000000018022A31C: retn
 */
