/*
 * XREFs of ?Show@ExpansionExperienceController@@UAGJXZ @ 0x10240DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Show@ExpansionExperienceController@@UAGJXZ @ 0x10240DC0
 * Reason: Hex-Rays returned no pseudocode for 0x10240DC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010240DC0: mov     edi, edi
 * 0000000010240DC2: push    ebp; char *
 * 0000000010240DC3: mov     ebp, esp
 * 0000000010240DC5: mov     eax, [ebp+this]
 * 0000000010240DC8: push    esi; unsigned int
 * 0000000010240DC9: mov     ecx, [eax+48h]
 * 0000000010240DCC: test    ecx, ecx
 * 0000000010240DCE: jnz     short loc_10240DDF
 * 0000000010240DD0: mov     esi, 8000FFFFh
 * 0000000010240DD5: push    esi
 * 0000000010240DD6: push    offset aShellTwinuiExp_11; "shell\\twinui\\expansionexperience\\lib"...
 * 0000000010240DDB: push    25h ; '%'
 * 0000000010240DDD: jmp     short loc_10240DFD
 * 0000000010240DDF: mov     eax, [ecx]
 * 0000000010240DE1: push    ecx
 * 0000000010240DE2: mov     esi, [eax+18h]
 * 0000000010240DE5: mov     ecx, esi; this
 * 0000000010240DE7: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010240DED: call    esi
 * 0000000010240DEF: mov     esi, eax
 * 0000000010240DF1: test    esi, esi
 * 0000000010240DF3: jns     short loc_10240E06
 * 0000000010240DF5: push    esi; void *
 * 0000000010240DF6: push    offset aShellTwinuiExp_11; "shell\\twinui\\expansionexperience\\lib"...
 * 0000000010240DFB: push    26h ; '&'
 * 0000000010240DFD: mov     ecx, [ebp+4]
 * 0000000010240E00: pop     edx
 * 0000000010240E01: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010240E06: mov     eax, esi
 * 0000000010240E08: pop     esi
 * 0000000010240E09: pop     ebp
 * 0000000010240E0A: retn    4
 */
