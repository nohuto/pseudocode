/*
 * XREFs of ?CloseWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CloseSttView@SttExperienceManager@@AAEJXZ @ 0x103ACCAC (-CloseSttView@SttExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?CloseWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACD30
 * Reason: Hex-Rays returned no pseudocode for 0x103ACD30
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103ACD30: mov     edi, edi
 * 00000000103ACD32: push    ebp; unsigned int
 * 00000000103ACD33: mov     ebp, esp
 * 00000000103ACD35: mov     ecx, [ebp+arg_4]; this
 * 00000000103ACD38: test    ecx, ecx
 * 00000000103ACD3A: jz      short loc_103ACD58
 * 00000000103ACD3C: call    ?CloseSttView@SttExperienceManager@@AAEJXZ; SttExperienceManager::CloseSttView(void)
 * 00000000103ACD41: test    eax, eax
 * 00000000103ACD43: jns     short loc_103ACD58
 * 00000000103ACD45: mov     ecx, [ebp+4]
 * 00000000103ACD48: mov     edx, 1D2h
 * 00000000103ACD4D: push    eax; void *
 * 00000000103ACD4E: push    offset aShellTwinuiStt; "shell\\twinui\\sttexperiencemanager\\li"...
 * 00000000103ACD53: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000103ACD58: pop     ebp
 * 00000000103ACD59: retn    0Ch
 */
