/*
 * XREFs of ?Stub_EnsureUniqueStub@@YGHPBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAUHWND__@@@Z @ 0x699835EE
 * Callers:
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z @ 0x69A35FCE (-Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Stub_EnsureUniqueStub@@YGHPBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAUHWND__@@@Z @ 0x699835EE
 * Reason: Hex-Rays returned no pseudocode for 0x699835EE
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699835EE: mov     edi, edi
 * 00000000699835F0: push    ebp
 * 00000000699835F1: mov     ebp, esp
 * 00000000699835F3: and     esp, 0FFFFFFF8h
 * 00000000699835F6: push    [ebp+arg_8.x]; struct tagPOINT
 * 00000000699835F9: push    [ebp+arg_4]; int
 * 00000000699835FC: push    [ebp+arg_0]; struct _ITEMIDLIST_ABSOLUTE *
 * 00000000699835FF: push    edx; HWND
 * 0000000069983600: mov     edx, ecx
 * 0000000069983602: call    ?Stub_EnsureUniqueStubWithParent@@YGHPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PAPAU1@@Z; Stub_EnsureUniqueStubWithParent(HWND__ *,_ITEMIDLIST_ABSOLUTE const *,int,tagPOINT,HWND__ * *)
 * 0000000069983607: mov     esp, ebp
 * 0000000069983609: pop     ebp
 * 000000006998360A: retn    0Ch
 */
