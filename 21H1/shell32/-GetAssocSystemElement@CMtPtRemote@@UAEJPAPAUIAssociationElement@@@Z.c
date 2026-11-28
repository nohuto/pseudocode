/*
 * XREFs of ?GetAssocSystemElement@CMtPtRemote@@UAEJPAPAUIAssociationElement@@@Z @ 0x69C51F70
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetAssocSystemElement@CMtPtRemote@@UAEJPAPAUIAssociationElement@@@Z @ 0x69C51F70
 * Reason: Hex-Rays returned no pseudocode for 0x69C51F70
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C51F70: mov     edi, edi
 * 0000000069C51F72: push    ebp; struct _GUID *
 * 0000000069C51F73: mov     ebp, esp
 * 0000000069C51F75: push    [ebp+arg_0]; unsigned __int16 *
 * 0000000069C51F78: mov     edx, offset aDriveNetwork; "Drive.Network"
 * 0000000069C51F7D: mov     ecx, offset _CLSID_AssocSystemElement
 * 0000000069C51F82: push    offset __GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502; struct _GUID *
 * 0000000069C51F87: call    ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z; AssocElemCreateForClass(_GUID const &,ushort const *,_GUID const &,void * *)
 * 0000000069C51F8C: pop     ebp
 * 0000000069C51F8D: retn    4
 */
