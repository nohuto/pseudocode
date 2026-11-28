/*
 * XREFs of ?GetDirectoryAlloc@CACLIShellFolder@@UAGJPAPAG@Z @ 0x69B54EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetDirectoryAlloc@CACLIShellFolder@@UAGJPAPAG@Z @ 0x69B54EC0
 * Reason: Hex-Rays returned no pseudocode for 0x69B54EC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B54EC0: mov     edi, edi
 * 0000000069B54EC2: push    ebp; unsigned __int16 **
 * 0000000069B54EC3: mov     ebp, esp
 * 0000000069B54EC5: mov     ecx, [ebp+ppsz]
 * 0000000069B54EC8: mov     eax, [ebp+this]
 * 0000000069B54ECB: push    esi; unsigned int
 * 0000000069B54ECC: and     dword ptr [ecx], 0
 * 0000000069B54ECF: mov     edx, [eax+20h]
 * 0000000069B54ED2: test    edx, edx
 * 0000000069B54ED4: jnz     short loc_69B54EF7
 * 0000000069B54ED6: mov     edx, [eax+1Ch]
 * 0000000069B54ED9: test    edx, edx
 * 0000000069B54EDB: jnz     short loc_69B54EF7
 * 0000000069B54EDD: mov     esi, 8000FFFFh
 * 0000000069B54EE2: push    esi; void *
 * 0000000069B54EE3: push    offset aShellShell32Ac; "shell\\shell32\\aclisf.cpp"
 * 0000000069B54EE8: push    57h ; 'W'
 * 0000000069B54EEA: mov     ecx, [ebp+4]
 * 0000000069B54EED: pop     edx
 * 0000000069B54EEE: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069B54EF3: mov     eax, esi
 * 0000000069B54EF5: jmp     short loc_69B54F16
 * 0000000069B54EF7: push    ecx; ppsz
 * 0000000069B54EF8: push    8000h; struct IShellFolder *
 * 0000000069B54EFD: xor     ecx, ecx
 * 0000000069B54EFF: call    ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z; DisplayNameOfAsString(IShellFolder *,_ITEMIDLIST_RELATIVE const *,ulong,ushort * *)
 * 0000000069B54F04: mov     esi, eax
 * 0000000069B54F06: test    esi, esi
 * 0000000069B54F08: jns     short loc_69B54F14
 * 0000000069B54F0A: push    esi
 * 0000000069B54F0B: push    offset aShellShell32Ac; "shell\\shell32\\aclisf.cpp"
 * 0000000069B54F10: push    59h ; 'Y'
 * 0000000069B54F12: jmp     short loc_69B54EEA
 * 0000000069B54F14: xor     eax, eax
 * 0000000069B54F16: pop     esi
 * 0000000069B54F17: pop     ebp
 * 0000000069B54F18: retn    8
 */
