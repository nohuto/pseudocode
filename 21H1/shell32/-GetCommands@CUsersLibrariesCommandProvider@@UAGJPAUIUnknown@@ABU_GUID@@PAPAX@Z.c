/*
 * XREFs of ?GetCommands@CUsersLibrariesCommandProvider@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AEF310
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z @ 0x69A8DAE2 (-CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommands@CUsersLibrariesCommandProvider@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AEF310
 * Reason: Hex-Rays returned no pseudocode for 0x69AEF310
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AEF310: mov     edi, edi
 * 0000000069AEF312: push    ebp; struct _GUID *
 * 0000000069AEF313: mov     ebp, esp
 * 0000000069AEF315: push    [ebp+arg_C]; unsigned int
 * 0000000069AEF318: mov     ecx, [ebp+arg_4]
 * 0000000069AEF31B: mov     edx, offset off_69820DA4
 * 0000000069AEF320: push    [ebp+arg_8]; struct UICOMMAND_DEF *
 * 0000000069AEF323: push    1; struct IUnknown *
 * 0000000069AEF325: call    ?CreateEnumExplorerCommandFromDefArray@@YGJPAUIUnknown@@PBUUICOMMAND_DEF@@IABU_GUID@@PAPAX@Z; CreateEnumExplorerCommandFromDefArray(IUnknown *,UICOMMAND_DEF const *,uint,_GUID const &,void * *)
 * 0000000069AEF32A: pop     ebp
 * 0000000069AEF32B: retn    10h
 */
