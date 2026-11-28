/*
 * XREFs of ?SetLastUsedApp@CPinnedPeopleList@@UAGJPBG0@Z @ 0x69B37F40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetLastUsedApp@CPinnedPeopleList@@UAGJPBG0@Z @ 0x69B37F40
 * Reason: Hex-Rays returned no pseudocode for 0x69B37F40
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B37F40: mov     edi, edi
 * 0000000069B37F42: push    ebp; char *
 * 0000000069B37F43: mov     ebp, esp
 * 0000000069B37F45: mov     eax, [ebp+this]
 * 0000000069B37F48: push    esi; unsigned int
 * 0000000069B37F49: push    [ebp+arg_8]
 * 0000000069B37F4C: mov     ecx, [eax+1Ch]
 * 0000000069B37F4F: push    [ebp+arg_4]
 * 0000000069B37F52: push    offset aSoftwareMicros_180; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069B37F57: mov     eax, [ecx]
 * 0000000069B37F59: push    80000001h; unsigned int
 * 0000000069B37F5E: push    ecx; void *
 * 0000000069B37F5F: mov     esi, [eax+10h]
 * 0000000069B37F62: mov     ecx, esi
 * 0000000069B37F64: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B37F6A: call    esi
 * 0000000069B37F6C: mov     esi, eax
 * 0000000069B37F6E: test    esi, esi
 * 0000000069B37F70: jns     short loc_69B37F85
 * 0000000069B37F72: mov     ecx, [ebp+4]
 * 0000000069B37F75: mov     edx, 1DAh
 * 0000000069B37F7A: push    esi; void *
 * 0000000069B37F7B: push    offset aOnecoreuapInte_52; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069B37F80: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069B37F85: mov     eax, esi
 * 0000000069B37F87: pop     esi
 * 0000000069B37F88: pop     ebp
 * 0000000069B37F89: retn    0Ch
 */
