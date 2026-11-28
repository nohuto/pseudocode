/*
 * XREFs of ?GetWindow@CDefFolderMenu@@UAGJPAPAUHWND__@@@Z @ 0x698FE760
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetWindow@CDefFolderMenu@@UAGJPAPAUHWND__@@@Z @ 0x698FE760
 * Reason: Hex-Rays returned no pseudocode for 0x698FE760
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FE760: mov     edi, edi
 * 00000000698FE762: push    ebp; struct IUnknown *
 * 00000000698FE763: mov     ebp, esp
 * 00000000698FE765: mov     eax, [ebp+this]
 * 00000000698FE768: xor     edx, edx
 * 00000000698FE76A: mov     ecx, [eax+34h]
 * 00000000698FE76D: test    ecx, ecx
 * 00000000698FE76F: jnz     short loc_698FE784
 * 00000000698FE771: mov     edx, [ebp+arg_4]
 * 00000000698FE774: mov     ecx, [eax-18h]
 * 00000000698FE777: call    ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z; IUnknown_GetParentWindow(IUnknown *,HWND__ * *)
 * 00000000698FE77C: mov     edx, eax
 * 00000000698FE77E: mov     eax, edx
 * 00000000698FE780: pop     ebp
 * 00000000698FE781: retn    8
 * 00000000698FE784: mov     eax, [ebp+arg_4]
 * 00000000698FE787: mov     [eax], ecx
 * 00000000698FE789: jmp     short loc_698FE77E
 */
