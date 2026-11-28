/*
 * XREFs of ?GetType@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetType@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB790
 * Reason: Hex-Rays returned no pseudocode for 0x69ADB790
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ADB790: mov     edi, edi
 * 0000000069ADB792: push    ebp; unsigned __int16 *
 * 0000000069ADB793: mov     ebp, esp
 * 0000000069ADB795: push    [ebp+cchBuf]; cchBuf
 * 0000000069ADB798: mov     edx, [ecx+14h]
 * 0000000069ADB79B: push    [ebp+pszBuf]; pszBuf
 * 0000000069ADB79E: mov     ecx, [ecx+10h]
 * 0000000069ADB7A1: push    offset _PKEY_ItemTypeText; struct IShellFolder2 *
 * 0000000069ADB7A6: call    ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z; GetStringProperty(IShellFolder2 *,_ITEMID_CHILD const *,_tagpropertykey const &,ushort *,uint)
 * 0000000069ADB7AB: pop     ebp
 * 0000000069ADB7AC: retn    8
 */
