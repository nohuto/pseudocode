/*
 * XREFs of ?GetFileSystem@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z @ 0x698AA523 (-GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetFileSystem@CShellDriveProps@@UAEJPAGH@Z @ 0x69ADB310
 * Reason: Hex-Rays returned no pseudocode for 0x69ADB310
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069ADB310: mov     edi, edi
 * 0000000069ADB312: push    ebp; unsigned __int16 *
 * 0000000069ADB313: mov     ebp, esp
 * 0000000069ADB315: push    [ebp+cchBuf]; cchBuf
 * 0000000069ADB318: mov     edx, [ecx+14h]
 * 0000000069ADB31B: push    [ebp+pszBuf]; pszBuf
 * 0000000069ADB31E: mov     ecx, [ecx+10h]
 * 0000000069ADB321: push    offset _PKEY_Volume_FileSystem; struct IShellFolder2 *
 * 0000000069ADB326: call    ?GetStringProperty@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAGI@Z; GetStringProperty(IShellFolder2 *,_ITEMID_CHILD const *,_tagpropertykey const &,ushort *,uint)
 * 0000000069ADB32B: pop     ebp
 * 0000000069ADB32C: retn    8
 */
