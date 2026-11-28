/*
 * XREFs of ?IsAppEnabledForType@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAGJPAUHSTRING__@@0PAE@Z @ 0x69989210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsAppEnabledForType@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAGJPAUHSTRING__@@0PAE@Z @ 0x69989210
 * Reason: Hex-Rays returned no pseudocode for 0x69989210
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069989210: mov     edi, edi
 * 0000000069989212: push    ebp; char *
 * 0000000069989213: mov     ebp, esp
 * 0000000069989215: mov     edx, [ebp+arg_C]
 * 0000000069989218: mov     eax, [ebp+this]
 * 000000006998921B: mov     byte ptr [edx], 1
 * 000000006998921E: mov     ecx, [eax+20h]
 * 0000000069989221: test    ecx, ecx
 * 0000000069989223: jz      short loc_69989265
 * 0000000069989225: cmp     [ebp+arg_4], 0
 * 0000000069989229: jz      short loc_69989265
 * 000000006998922B: cmp     [ebp+arg_8], 0
 * 000000006998922F: jz      short loc_69989265
 * 0000000069989231: mov     eax, [ecx]
 * 0000000069989233: push    esi; unsigned int
 * 0000000069989234: push    edx
 * 0000000069989235: push    [ebp+arg_8]
 * 0000000069989238: mov     esi, [eax+1Ch]
 * 000000006998923B: push    [ebp+arg_4]; unsigned int
 * 000000006998923E: push    ecx; void *
 * 000000006998923F: mov     ecx, esi
 * 0000000069989241: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069989247: call    esi
 * 0000000069989249: mov     esi, eax
 * 000000006998924B: test    esi, esi
 * 000000006998924D: jns     short loc_69989260
 * 000000006998924F: mov     ecx, [ebp+4]
 * 0000000069989252: push    esi; void *
 * 0000000069989253: push    offset aOnecoreuapInte_5; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069989258: push    5Bh ; '['
 * 000000006998925A: pop     edx
 * 000000006998925B: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000069989260: mov     eax, esi
 * 0000000069989262: pop     esi
 * 0000000069989263: jmp     short loc_69989267
 * 0000000069989265: xor     eax, eax
 * 0000000069989267: pop     ebp
 * 0000000069989268: retn    10h
 */
