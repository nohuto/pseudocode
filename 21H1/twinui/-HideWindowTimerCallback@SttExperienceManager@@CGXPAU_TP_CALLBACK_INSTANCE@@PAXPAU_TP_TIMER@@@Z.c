/*
 * XREFs of ?HideWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?HideSttView@SttExperienceManager@@AAEJXZ @ 0x103ACEBA (-HideSttView@SttExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?HideWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACF40
 * Reason: Hex-Rays returned no pseudocode for 0x103ACF40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103ACF40: mov     edi, edi
 * 00000000103ACF42: push    ebp; unsigned int
 * 00000000103ACF43: mov     ebp, esp
 * 00000000103ACF45: mov     ecx, [ebp+arg_4]; this
 * 00000000103ACF48: test    ecx, ecx
 * 00000000103ACF4A: jz      short loc_103ACF68
 * 00000000103ACF4C: call    ?HideSttView@SttExperienceManager@@AAEJXZ; SttExperienceManager::HideSttView(void)
 * 00000000103ACF51: test    eax, eax
 * 00000000103ACF53: jns     short loc_103ACF68
 * 00000000103ACF55: mov     ecx, [ebp+4]
 * 00000000103ACF58: mov     edx, 1DEh
 * 00000000103ACF5D: push    eax; void *
 * 00000000103ACF5E: push    offset aShellTwinuiStt; "shell\\twinui\\sttexperiencemanager\\li"...
 * 00000000103ACF63: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103ACF68: pop     ebp
 * 00000000103ACF69: retn    0Ch
 */
