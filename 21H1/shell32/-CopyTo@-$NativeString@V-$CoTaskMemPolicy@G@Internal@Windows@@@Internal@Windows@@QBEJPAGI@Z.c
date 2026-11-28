/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x698FCEFA
 * Callers:
 *     ?GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z @ 0x698FCE20 (-GetAppPathFromShortcut@@YGJPAUIShellLinkW@@PAUIShellItem@@KPAGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x698FCEFA
 * Reason: Hex-Rays returned no pseudocode for 0x698FCEFA
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FCEFA: mov     edi, edi
 * 00000000698FCEFC: push    ebp; unsigned int
 * 00000000698FCEFD: mov     ebp, esp
 * 00000000698FCEFF: cmp     dword ptr [ecx], 0
 * 00000000698FCF02: jz      loc_699DB8BE
 * 00000000698FCF08: push    dword ptr [ecx]; unsigned __int16 *
 * 00000000698FCF0A: mov     edx, [ebp+arg_4]
 * 00000000698FCF0D: mov     ecx, [ebp+arg_0]
 * 00000000698FCF10: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 00000000698FCF15: pop     ebp
 * 00000000698FCF16: retn    8
 * 00000000699DB8BE: cmp     [ebp+arg_4], 0
 * 00000000699DB8C2: jz      short loc_699DB8CC
 * 00000000699DB8C4: mov     eax, [ebp+arg_0]
 * 00000000699DB8C7: xor     ecx, ecx
 * 00000000699DB8C9: mov     [eax], cx
 * 00000000699DB8CC: mov     eax, 80070490h
 * 00000000699DB8D1: jmp     loc_698FCF15
 */
