/*
 * XREFs of _StampIconForElevation@12 @ 0x69AA69D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _SHStampIcon@16 @ 0x69AA669F (_SHStampIcon@16.c)
 */

/*
 * Hex-Rays decompilation failed for _StampIconForElevation@12 @ 0x69AA69D0
 * Reason: Hex-Rays returned no pseudocode for 0x69AA69D0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AA69D0: mov     edi, edi
 * 0000000069AA69D2: push    ebp; char *
 * 0000000069AA69D3: mov     ebp, esp
 * 0000000069AA69D5: mov     ecx, [ebp+hIcon]; hIcon
 * 0000000069AA69D8: push    esi; unsigned int
 * 0000000069AA69D9: push    [ebp+arg_8]; int
 * 0000000069AA69DC: push    [ebp+arg_4]; int
 * 0000000069AA69DF: push    4Dh ; 'M'
 * 0000000069AA69E1: pop     edx
 * 0000000069AA69E2: call    _SHStampIcon@16; SHStampIcon(x,x,x,x)
 * 0000000069AA69E7: mov     esi, eax
 * 0000000069AA69E9: test    esi, esi
 * 0000000069AA69EB: jns     short loc_69AA6A04
 * 0000000069AA69ED: mov     ecx, [ebp+4]
 * 0000000069AA69F0: mov     edx, 0E73h
 * 0000000069AA69F5: push    esi; void *
 * 0000000069AA69F6: push    offset aShellShell32Ic_8; "shell\\shell32\\iconcache.cpp"
 * 0000000069AA69FB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069AA6A00: mov     eax, esi
 * 0000000069AA6A02: jmp     short loc_69AA6A06
 * 0000000069AA6A04: xor     eax, eax
 * 0000000069AA6A06: pop     esi
 * 0000000069AA6A07: pop     ebp
 * 0000000069AA6A08: retn    0Ch
 */
