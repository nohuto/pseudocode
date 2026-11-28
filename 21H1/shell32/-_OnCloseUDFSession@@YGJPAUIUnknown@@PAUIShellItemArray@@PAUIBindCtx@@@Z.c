/*
 * XREFs of ?_OnCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60830
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60830
 * Reason: Hex-Rays returned no pseudocode for 0x69C60830
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C60830: mov     edi, edi
 * 0000000069C60832: push    ebp; unsigned int
 * 0000000069C60833: mov     ebp, esp
 * 0000000069C60835: push    offset aClosesession; "closeSession"
 * 0000000069C6083A: push    ecx; struct IUnknown *
 * 0000000069C6083B: mov     ecx, [ebp+arg_0]
 * 0000000069C6083E: push    dword ptr [ecx+8]; HWND
 * 0000000069C60841: mov     edx, [ecx+0Ch]
 * 0000000069C60844: mov     ecx, [ecx+4]
 * 0000000069C60847: call    ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z; SHInvokeCommandOnPidl(HWND__ *,IUnknown *,_ITEMIDLIST_ABSOLUTE const *,uint,char const *)
 * 0000000069C6084C: pop     ebp
 * 0000000069C6084D: retn    0Ch
 */
