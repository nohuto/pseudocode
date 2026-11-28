/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAGJPAUHSTRING__@@PAE@Z @ 0x69989310
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsProgIdEnabled@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UAGJPAUHSTRING__@@PAE@Z @ 0x69989310
 * Reason: Hex-Rays returned no pseudocode for 0x69989310
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069989310: mov     edi, edi
 * 0000000069989312: push    ebp; char *
 * 0000000069989313: mov     ebp, esp
 * 0000000069989315: mov     edx, [ebp+arg_8]
 * 0000000069989318: mov     eax, [ebp+this]
 * 000000006998931B: mov     byte ptr [edx], 1
 * 000000006998931E: mov     ecx, [eax+20h]
 * 0000000069989321: test    ecx, ecx
 * 0000000069989323: jz      short loc_6998935C
 * 0000000069989325: cmp     [ebp+arg_4], 0
 * 0000000069989329: jz      short loc_6998935C
 * 000000006998932B: mov     eax, [ecx]
 * 000000006998932D: push    esi; unsigned int
 * 000000006998932E: push    edx
 * 000000006998932F: push    [ebp+arg_4]; unsigned int
 * 0000000069989332: mov     esi, [eax+18h]
 * 0000000069989335: push    ecx; void *
 * 0000000069989336: mov     ecx, esi
 * 0000000069989338: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 000000006998933E: call    esi
 * 0000000069989340: mov     esi, eax
 * 0000000069989342: test    esi, esi
 * 0000000069989344: jns     short loc_69989357
 * 0000000069989346: mov     ecx, [ebp+4]
 * 0000000069989349: push    esi; void *
 * 000000006998934A: push    offset aOnecoreuapInte_5; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 000000006998934F: push    51h ; 'Q'
 * 0000000069989351: pop     edx
 * 0000000069989352: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000069989357: mov     eax, esi
 * 0000000069989359: pop     esi
 * 000000006998935A: jmp     short loc_6998935E
 * 000000006998935C: xor     eax, eax
 * 000000006998935E: pop     ebp
 * 000000006998935F: retn    0Ch
 */
