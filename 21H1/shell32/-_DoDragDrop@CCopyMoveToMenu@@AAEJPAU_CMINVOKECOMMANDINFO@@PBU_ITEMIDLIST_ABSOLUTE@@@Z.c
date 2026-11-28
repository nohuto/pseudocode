/*
 * XREFs of ?_DoDragDrop@CCopyMoveToMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7466A
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z @ 0x69C74AB0 (-_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_DoDragDrop@CCopyMoveToMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7466A
 * Reason: Hex-Rays returned no pseudocode for 0x69C7466A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C7466A: mov     edi, edi
 * 0000000069C7466C: push    ebp; struct IDataObject *
 * 0000000069C7466D: mov     ebp, esp
 * 0000000069C7466F: push    dword ptr [ecx+0Ch]; bool
 * 0000000069C74672: cmp     dword ptr [ecx+18h], 0
 * 0000000069C74676: push    dword ptr [ecx+20h]; HWND
 * 0000000069C74679: mov     edx, [ebp+arg_0]
 * 0000000069C7467C: setz    al
 * 0000000069C7467F: mov     ecx, [ebp+arg_4]
 * 0000000069C74682: movzx   eax, al
 * 0000000069C74685: push    eax; struct _ITEMIDLIST_ABSOLUTE *
 * 0000000069C74686: mov     edx, [edx+8]
 * 0000000069C74689: call    ?_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z; _PerformCopyMove(_ITEMIDLIST_ABSOLUTE const *,HWND__ *,bool,IDataObject *,IUnknown *)
 * 0000000069C7468E: pop     ebp
 * 0000000069C7468F: retn    8
 */
