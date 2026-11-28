/*
 * XREFs of ?ClosePluginWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACC80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ClosePluginAppView@SttExperienceManager@@AAEJXZ @ 0x103ACBF1 (-ClosePluginAppView@SttExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?ClosePluginWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACC80
 * Reason: Hex-Rays returned no pseudocode for 0x103ACC80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103ACC80: mov     edi, edi
 * 00000000103ACC82: push    ebp; unsigned int
 * 00000000103ACC83: mov     ebp, esp
 * 00000000103ACC85: mov     ecx, [ebp+arg_4]; this
 * 00000000103ACC88: test    ecx, ecx
 * 00000000103ACC8A: jz      short loc_103ACCA8
 * 00000000103ACC8C: call    ?ClosePluginAppView@SttExperienceManager@@AAEJXZ; SttExperienceManager::ClosePluginAppView(void)
 * 00000000103ACC91: test    eax, eax
 * 00000000103ACC93: jns     short loc_103ACCA8
 * 00000000103ACC95: mov     ecx, [ebp+4]
 * 00000000103ACC98: mov     edx, 231h
 * 00000000103ACC9D: push    eax; void *
 * 00000000103ACC9E: push    offset aShellTwinuiStt; "shell\\twinui\\sttexperiencemanager\\li"...
 * 00000000103ACCA3: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103ACCA8: pop     ebp
 * 00000000103ACCA9: retn    0Ch
 */
