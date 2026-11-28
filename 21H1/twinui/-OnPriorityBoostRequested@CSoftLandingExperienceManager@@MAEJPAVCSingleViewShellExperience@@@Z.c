/*
 * XREFs of ?OnPriorityBoostRequested@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102497C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPriorityBoostRequested@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x102497C0
 * Reason: Hex-Rays returned no pseudocode for 0x102497C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102497C0: mov     edi, edi
 * 00000000102497C2: push    ebp; char *
 * 00000000102497C3: mov     ebp, esp
 * 00000000102497C5: mov     ecx, [ecx+4]
 * 00000000102497C8: push    esi; unsigned int
 * 00000000102497C9: test    ecx, ecx
 * 00000000102497CB: jz      short loc_102497FA
 * 00000000102497CD: mov     eax, [ecx]
 * 00000000102497CF: push    ecx
 * 00000000102497D0: mov     esi, [eax+18h]
 * 00000000102497D3: mov     ecx, esi; this
 * 00000000102497D5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000102497DB: call    esi
 * 00000000102497DD: mov     esi, eax
 * 00000000102497DF: test    esi, esi
 * 00000000102497E1: jns     short loc_102497FA
 * 00000000102497E3: mov     ecx, [ebp+4]
 * 00000000102497E6: mov     edx, 3F5h
 * 00000000102497EB: push    esi; void *
 * 00000000102497EC: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 00000000102497F1: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102497F6: mov     eax, esi
 * 00000000102497F8: jmp     short loc_102497FC
 * 00000000102497FA: xor     eax, eax
 * 00000000102497FC: pop     esi
 * 00000000102497FD: pop     ebp
 * 00000000102497FE: retn    4
 */
