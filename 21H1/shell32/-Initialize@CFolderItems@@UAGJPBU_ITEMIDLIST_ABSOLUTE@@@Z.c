/*
 * XREFs of ?Initialize@CFolderItems@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCC590
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Initialize@CFolderItems@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CCC590
 * Reason: Hex-Rays returned no pseudocode for 0x69CCC590
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CCC590: mov     edi, edi
 * 0000000069CCC592: push    ebp; struct IShellFolder *
 * 0000000069CCC593: mov     ebp, esp
 * 0000000069CCC595: mov     eax, [ebp+this]
 * 0000000069CCC598: xor     ecx, ecx
 * 0000000069CCC59A: mov     edx, [ebp+arg_4]
 * 0000000069CCC59D: add     eax, 24h ; '$'
 * 0000000069CCC5A0: push    eax; struct _ITEMIDLIST_RELATIVE *
 * 0000000069CCC5A1: push    0; HWND
 * 0000000069CCC5A3: call    ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z; CFolder_Create2(HWND__ *,_ITEMIDLIST_RELATIVE const *,IShellFolder *,CFolder * *)
 * 0000000069CCC5A8: pop     ebp
 * 0000000069CCC5A9: retn    8
 */
