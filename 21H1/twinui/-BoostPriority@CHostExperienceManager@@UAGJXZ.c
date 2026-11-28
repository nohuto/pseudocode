/*
 * XREFs of ?BoostPriority@CHostExperienceManager@@UAGJXZ @ 0x100D6F40
 * Callers:
 *     <none>
 * Callees:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AAEJXZ @ 0x100D7054 (-BoostPriorityHelper@CHostExperienceManager@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?BoostPriority@CHostExperienceManager@@UAGJXZ @ 0x100D6F40
 * Reason: Hex-Rays returned no pseudocode for 0x100D6F40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100D6F40: mov     edi, edi
 * 00000000100D6F42: push    ebp; char *
 * 00000000100D6F43: mov     ebp, esp
 * 00000000100D6F45: mov     ecx, [ebp+this]
 * 00000000100D6F48: push    esi; unsigned int
 * 00000000100D6F49: inc     dword ptr [ecx+0F4h]
 * 00000000100D6F4F: add     ecx, 0FFFFFFF8h; this
 * 00000000100D6F52: call    ?BoostPriorityHelper@CHostExperienceManager@@AAEJXZ; CHostExperienceManager::BoostPriorityHelper(void)
 * 00000000100D6F57: mov     esi, eax
 * 00000000100D6F59: test    esi, esi
 * 00000000100D6F5B: js      loc_10184AF1
 * 00000000100D6F61: mov     eax, esi
 * 00000000100D6F63: pop     esi
 * 00000000100D6F64: pop     ebp
 * 00000000100D6F65: retn    4
 * 0000000010184AF1: mov     ecx, [ebp+4]
 * 0000000010184AF4: mov     edx, 0A0h
 * 0000000010184AF9: push    esi; void *
 * 0000000010184AFA: push    offset aShellTwinuiExp_1; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010184AFF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010184B04: jmp     loc_100D6F61
 */
