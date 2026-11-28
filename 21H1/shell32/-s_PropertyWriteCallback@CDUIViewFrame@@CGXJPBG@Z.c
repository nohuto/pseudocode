/*
 * XREFs of ?s_PropertyWriteCallback@CDUIViewFrame@@CGXJPBG@Z @ 0x698BAF40
 * Callers:
 *     ?Write@CCallbackPropertyBag@@UAGJPBGPAUtagVARIANT@@@Z @ 0x698BAEE0 (-Write@CCallbackPropertyBag@@UAGJPBGPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_PropertyWriteCallback@CDUIViewFrame@@CGXJPBG@Z @ 0x698BAF40
 * Reason: Hex-Rays returned no pseudocode for 0x698BAF40
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698BAF40: mov     edi, edi
 * 00000000698BAF42: push    ebp; void (__stdcall *)(struct IUnknown *, int)
 * 00000000698BAF43: mov     ebp, esp
 * 00000000698BAF45: mov     ecx, [ebp+arg_0]
 * 00000000698BAF48: mov     edx, offset ?DUI_SendNotificationToUnknown@@YGXPAUIUnknown@@J@Z; DUI_SendNotificationToUnknown(IUnknown *,long)
 * 00000000698BAF4D: push    [ebp+punkSite]; punkSite
 * 00000000698BAF50: mov     ecx, [ecx+3Ch]
 * 00000000698BAF53: call    ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z; DUI_WalkIUnknownElements(DirectUI::Element *,void (*)(IUnknown *,long),long)
 * 00000000698BAF58: pop     ebp
 * 00000000698BAF59: retn    8
 */
