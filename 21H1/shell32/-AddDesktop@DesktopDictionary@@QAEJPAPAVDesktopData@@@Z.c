/*
 * XREFs of ?AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z @ 0x6997AE99
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Add@?$SimpleList@VDesktopData@@@@QAEJPAPAVDesktopData@@@Z @ 0x6997AEBB (-Add@-$SimpleList@VDesktopData@@@@QAEJPAPAVDesktopData@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddDesktop@DesktopDictionary@@QAEJPAPAVDesktopData@@@Z @ 0x6997AE99
 * Reason: Hex-Rays returned no pseudocode for 0x6997AE99
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006997AE99: mov     edi, edi
 * 000000006997AE9B: push    ebp; char *
 * 000000006997AE9C: mov     ebp, esp
 * 000000006997AE9E: push    esi; unsigned int
 * 000000006997AE9F: push    [ebp+arg_0]; int
 * 000000006997AEA2: add     ecx, 20h ; ' '; int
 * 000000006997AEA5: call    ?Add@?$SimpleList@VDesktopData@@@@QAEJPAPAVDesktopData@@@Z; SimpleList<DesktopData>::Add(DesktopData * *)
 * 000000006997AEAA: mov     esi, eax
 * 000000006997AEAC: test    esi, esi
 * 000000006997AEAE: js      loc_69A0C623
 * 000000006997AEB4: xor     eax, eax
 * 000000006997AEB6: pop     esi
 * 000000006997AEB7: pop     ebp
 * 000000006997AEB8: retn    4
 * 0000000069A0C623: mov     ecx, [ebp+4]
 * 0000000069A0C626: mov     edx, 0E8h
 * 0000000069A0C62B: push    esi; void *
 * 0000000069A0C62C: push    offset aShellShell32Ic_13; "shell\\shell32\\iconlayoutengine\\datam"...
 * 0000000069A0C631: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069A0C636: mov     eax, esi
 * 0000000069A0C638: jmp     loc_6997AEB6
 */
