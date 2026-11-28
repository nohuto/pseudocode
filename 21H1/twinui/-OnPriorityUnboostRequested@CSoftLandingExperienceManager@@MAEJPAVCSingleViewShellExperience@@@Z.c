/*
 * XREFs of ?OnPriorityUnboostRequested@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249810
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnPriorityUnboostRequested@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x10249810
 * Reason: Hex-Rays returned no pseudocode for 0x10249810
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010249810: mov     edi, edi
 * 0000000010249812: push    ebp; char *
 * 0000000010249813: mov     ebp, esp
 * 0000000010249815: mov     ecx, [ecx+4]
 * 0000000010249818: push    esi; unsigned int
 * 0000000010249819: test    ecx, ecx
 * 000000001024981B: jz      short loc_1024984A
 * 000000001024981D: mov     eax, [ecx]
 * 000000001024981F: push    ecx
 * 0000000010249820: mov     esi, [eax+1Ch]
 * 0000000010249823: mov     ecx, esi; this
 * 0000000010249825: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001024982B: call    esi
 * 000000001024982D: mov     esi, eax
 * 000000001024982F: test    esi, esi
 * 0000000010249831: jns     short loc_1024984A
 * 0000000010249833: mov     ecx, [ebp+4]
 * 0000000010249836: mov     edx, 3FFh
 * 000000001024983B: push    esi; void *
 * 000000001024983C: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010249841: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010249846: mov     eax, esi
 * 0000000010249848: jmp     short loc_1024984C
 * 000000001024984A: xor     eax, eax
 * 000000001024984C: pop     esi
 * 000000001024984D: pop     ebp
 * 000000001024984E: retn    4
 */
