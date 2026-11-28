/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x100B413A
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x101AE6B0 (-OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x100B413A
 * Reason: Hex-Rays returned no pseudocode for 0x100B413A
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B413A: mov     edi, edi
 * 00000000100B413C: push    ebp; unsigned int
 * 00000000100B413D: mov     ebp, esp
 * 00000000100B413F: cmp     dword ptr [ecx], 0
 * 00000000100B4142: jz      loc_10189CC0
 * 00000000100B4148: push    dword ptr [ecx]; unsigned __int16 *
 * 00000000100B414A: mov     edx, [ebp+arg_4]
 * 00000000100B414D: mov     ecx, [ebp+arg_0]
 * 00000000100B4150: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 00000000100B4155: pop     ebp
 * 00000000100B4156: retn    8
 * 0000000010189CC0: cmp     [ebp+arg_4], 0
 * 0000000010189CC4: jz      short loc_10189CCE
 * 0000000010189CC6: mov     eax, [ebp+arg_0]
 * 0000000010189CC9: xor     ecx, ecx
 * 0000000010189CCB: mov     [eax], cx
 * 0000000010189CCE: mov     eax, 80070490h
 * 0000000010189CD3: jmp     loc_100B4155
 */
