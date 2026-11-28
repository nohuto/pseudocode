/*
 * XREFs of ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z @ 0x10259D9B (-SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z.c)
 *     ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z @ 0x1025FB28 (-Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@She_ea_1025FB28.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10259670
 * Reason: Hex-Rays returned no pseudocode for 0x10259670
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010259670: mov     edi, edi
 * 0000000010259672: push    ebp; char *
 * 0000000010259673: mov     ebp, esp
 * 0000000010259675: push    esi; unsigned int
 * 0000000010259676: mov     esi, ecx
 * 0000000010259678: xor     ecx, ecx
 * 000000001025967A: push    51h ; 'Q'
 * 000000001025967C: pop     edx
 * 000000001025967D: mov     eax, [esi+0F4h]
 * 0000000010259683: sub     eax, ecx
 * 0000000010259685: jz      short loc_102596A2
 * 0000000010259687: sub     eax, 1
 * 000000001025968A: jz      short loc_1025969E
 * 000000001025968C: sub     eax, 1
 * 000000001025968F: jz      short loc_1025969A
 * 0000000010259691: sub     eax, 1
 * 0000000010259694: jnz     short loc_102596A5
 * 0000000010259696: push    4Fh ; 'O'
 * 0000000010259698: jmp     short loc_102596A4
 * 000000001025969A: push    4Dh ; 'M'
 * 000000001025969C: jmp     short loc_102596A4
 * 000000001025969E: push    50h ; 'P'
 * 00000000102596A0: jmp     short loc_102596A4
 * 00000000102596A2: push    4Eh ; 'N'
 * 00000000102596A4: pop     edx
 * 00000000102596A5: lea     eax, [esi+110h]
 * 00000000102596AB: or      edx, 200000h
 * 00000000102596B1: push    eax
 * 00000000102596B2: push    ecx
 * 00000000102596B3: push    ecx
 * 00000000102596B4: push    ecx
 * 00000000102596B5: push    ecx
 * 00000000102596B6: push    edx
 * 00000000102596B7: push    dword ptr [esi+1Ch]
 * 00000000102596BA: lea     ecx, [esi+0BCh]
 * 00000000102596C0: call    ?Begin@CExperienceManagerAnimationHelper@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PBUtagRECT@@2222@Z; CExperienceManagerAnimationHelper::Begin(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,DWMTRANSITION_TARGET,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *,tagRECT const *)
 * 00000000102596C5: test    eax, eax
 * 00000000102596C7: jns     short loc_102596DC
 * 00000000102596C9: mov     ecx, [ebp+4]
 * 00000000102596CC: mov     edx, 16Fh
 * 00000000102596D1: push    eax; void *
 * 00000000102596D2: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000102596D7: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000102596DC: push    1; int
 * 00000000102596DE: lea     ecx, [esi-18h]; this
 * 00000000102596E1: call    ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IAEJH@Z; CBaseTrayFlyoutExperienceManager::SetBorderAccent(int)
 * 00000000102596E6: xor     eax, eax
 * 00000000102596E8: pop     esi
 * 00000000102596E9: pop     ebp
 * 00000000102596EA: retn    4
 */
