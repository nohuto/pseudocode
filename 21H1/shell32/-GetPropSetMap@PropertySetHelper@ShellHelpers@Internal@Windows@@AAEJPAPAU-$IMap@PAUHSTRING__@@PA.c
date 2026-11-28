/*
 * XREFs of ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x69A379E0
 * Callers:
 *     ?HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAEJPAUHSTRING__@@PAE@Z @ 0x69A37ACB (-HasKey@PropertySetHelper@ShellHelpers@Internal@Windows@@QAEJPAUHSTRING__@@PAE@Z.c)
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x69A387B2 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x69A379E0
 * Reason: Hex-Rays returned no pseudocode for 0x69A379E0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A379E0: mov     edi, edi
 * 0000000069A379E2: push    ebp; char *
 * 0000000069A379E3: mov     ebp, esp
 * 0000000069A379E5: mov     ecx, [ecx]
 * 0000000069A379E7: push    esi; unsigned int
 * 0000000069A379E8: test    ecx, ecx
 * 0000000069A379EA: jnz     short loc_69A379F3
 * 0000000069A379EC: mov     eax, 80004003h
 * 0000000069A379F1: jmp     short loc_69A37A27
 * 0000000069A379F3: mov     eax, [ecx]
 * 0000000069A379F5: push    [ebp+arg_0]
 * 0000000069A379F8: push    offset __GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca; unsigned int
 * 0000000069A379FD: mov     esi, [eax]
 * 0000000069A379FF: push    ecx; void *
 * 0000000069A37A00: mov     ecx, esi
 * 0000000069A37A02: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069A37A08: call    esi
 * 0000000069A37A0A: mov     esi, eax
 * 0000000069A37A0C: test    esi, esi
 * 0000000069A37A0E: jns     short loc_69A37A25
 * 0000000069A37A10: mov     ecx, [ebp+4]
 * 0000000069A37A13: push    esi; void *
 * 0000000069A37A14: push    offset aOnecoreInterna_8; "onecore\\internal\\shell\\inc\\Property"...
 * 0000000069A37A19: push    1Bh
 * 0000000069A37A1B: pop     edx
 * 0000000069A37A1C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069A37A21: mov     eax, esi
 * 0000000069A37A23: jmp     short loc_69A37A27
 * 0000000069A37A25: xor     eax, eax
 * 0000000069A37A27: pop     esi
 * 0000000069A37A28: pop     ebp
 * 0000000069A37A29: retn    4
 */
