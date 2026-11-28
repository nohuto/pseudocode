/*
 * XREFs of ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102596F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CharmsBarStyleFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x102596F0
 * Reason: Hex-Rays returned no pseudocode for 0x102596F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102596F0: mov     edi, edi
 * 00000000102596F2: push    ebp; char *
 * 00000000102596F3: mov     ebp, esp
 * 00000000102596F5: push    esi; unsigned int
 * 00000000102596F6: mov     esi, ecx
 * 00000000102596F8: lea     eax, [esi+110h]
 * 00000000102596FE: push    eax
 * 00000000102596FF: xor     eax, eax
 * 0000000010259701: lea     ecx, [esi+0BCh]
 * 0000000010259707: push    eax
 * 0000000010259708: push    eax
 * 0000000010259709: push    eax
 * 000000001025970A: push    eax
 * 000000001025970B: push    20002Ah
 * 0000000010259710: push    dword ptr [esi+1Ch]
 * 0000000010259713: call    ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 0000000010259718: test    eax, eax
 * 000000001025971A: jns     short loc_1025972F
 * 000000001025971C: mov     ecx, [ebp+4]
 * 000000001025971F: mov     edx, 407h
 * 0000000010259724: push    eax; void *
 * 0000000010259725: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001025972A: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001025972F: push    1; int
 * 0000000010259731: lea     ecx, [esi-18h]; this
 * 0000000010259734: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 0000000010259739: xor     eax, eax
 * 000000001025973B: pop     esi
 * 000000001025973C: pop     ebp
 * 000000001025973D: retn    4
 */
