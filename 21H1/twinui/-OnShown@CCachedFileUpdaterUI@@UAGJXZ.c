/*
 * XREFs of ?OnShown@CCachedFileUpdaterUI@@UAGJXZ @ 0x1031ECA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z @ 0x1031F670 (-put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnShown@CCachedFileUpdaterUI@@UAGJXZ @ 0x1031ECA0
 * Reason: Hex-Rays returned no pseudocode for 0x1031ECA0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001031ECA0: mov     edi, edi
 * 000000001031ECA2: push    ebp; char *
 * 000000001031ECA3: mov     ebp, esp
 * 000000001031ECA5: mov     eax, [ebp+this]
 * 000000001031ECA8: push    esi; unsigned int
 * 000000001031ECA9: push    0; HSTRING
 * 000000001031ECAB: add     eax, 0FFFFFFF8h
 * 000000001031ECAE: push    eax; this
 * 000000001031ECAF: call    ?put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z; CCachedFileUpdaterUI::put_Title(HSTRING__ *)
 * 000000001031ECB4: mov     esi, eax
 * 000000001031ECB6: test    esi, esi
 * 000000001031ECB8: jns     short loc_1031ECD1
 * 000000001031ECBA: mov     ecx, [ebp+4]
 * 000000001031ECBD: mov     edx, 89h
 * 000000001031ECC2: push    esi; void *
 * 000000001031ECC3: push    offset aShellTwinuiPic_10; "shell\\twinui\\picker\\apptoapp\\cached"...
 * 000000001031ECC8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001031ECCD: mov     eax, esi
 * 000000001031ECCF: jmp     short loc_1031ECD3
 * 000000001031ECD1: xor     eax, eax
 * 000000001031ECD3: pop     esi
 * 000000001031ECD4: pop     ebp
 * 000000001031ECD5: retn    4
 */
