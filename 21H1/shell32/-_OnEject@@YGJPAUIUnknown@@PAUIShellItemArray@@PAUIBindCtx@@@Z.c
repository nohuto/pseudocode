/*
 * XREFs of ?_OnEject@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60850
 * Callers:
 *     <none>
 * Callees:
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnEject@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C60850
 * Reason: Hex-Rays returned no pseudocode for 0x69C60850
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C60850: mov     edi, edi
 * 0000000069C60852: push    ebp; unsigned int
 * 0000000069C60853: mov     ebp, esp
 * 0000000069C60855: push    offset aEject; "eject"
 * 0000000069C6085A: push    ecx; struct IUnknown *
 * 0000000069C6085B: mov     ecx, [ebp+arg_0]
 * 0000000069C6085E: push    dword ptr [ecx+8]; HWND
 * 0000000069C60861: mov     edx, [ecx+0Ch]
 * 0000000069C60864: mov     ecx, [ecx+4]
 * 0000000069C60867: call    ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z; SHInvokeCommandOnPidl(HWND__ *,IUnknown *,_ITEMIDLIST_ABSOLUTE const *,uint,char const *)
 * 0000000069C6086C: pop     ebp
 * 0000000069C6086D: retn    0Ch
 */
