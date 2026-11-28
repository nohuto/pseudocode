/*
 * XREFs of _Create_IEnumUICommandFromDefArray@16 @ 0x69A8E590
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z @ 0x69A8DAE2 (-CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _Create_IEnumUICommandFromDefArray@16 @ 0x69A8E590
 * Reason: Hex-Rays returned no pseudocode for 0x69A8E590
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A8E590: mov     edi, edi
 * 0000000069A8E592: push    ebp; struct _GUID *
 * 0000000069A8E593: mov     ebp, esp
 * 0000000069A8E595: push    [ebp+arg_C]; unsigned int
 * 0000000069A8E598: mov     edx, [ebp+arg_4]
 * 0000000069A8E59B: mov     ecx, [ebp+arg_0]
 * 0000000069A8E59E: push    offset __GUID_869447da_9f84_4e2a_b92d_00642dc8a911; struct UICOMMAND_DEF *
 * 0000000069A8E5A3: push    [ebp+arg_8]; struct IUnknown *
 * 0000000069A8E5A6: call    ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z; CreateEnumExplorerCommandFromDefArray(IUnknown *,UICOMMAND_DEF const *,uint,_GUID const &,void * *)
 * 0000000069A8E5AB: pop     ebp
 * 0000000069A8E5AC: retn    10h
 */
