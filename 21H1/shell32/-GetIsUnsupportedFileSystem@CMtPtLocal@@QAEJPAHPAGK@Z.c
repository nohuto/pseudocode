/*
 * XREFs of ?GetIsUnsupportedFileSystem@CMtPtLocal@@QAEJPAHPAGK@Z @ 0x69B5698E
 * Callers:
 *     ?_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z @ 0x69A6BC66 (-_GetIsLocalUnsupportedFileSystem@@YGJPAVCMountPoint@@PAHPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIsUnsupportedFileSystem@CMtPtLocal@@QAEJPAHPAGK@Z @ 0x69B5698E
 * Reason: Hex-Rays returned no pseudocode for 0x69B5698E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B5698E: mov     edi, edi
 * 0000000069B56990: push    ebp; unsigned int
 * 0000000069B56991: mov     ebp, esp
 * 0000000069B56993: mov     eax, [ecx+22Ch]
 * 0000000069B56999: xor     edx, edx
 * 0000000069B5699B: test    eax, eax
 * 0000000069B5699D: jz      short loc_69B569BA
 * 0000000069B5699F: add     eax, 4Ch ; 'L'
 * 0000000069B569A2: cmp     [eax], dx
 * 0000000069B569A5: jz      short loc_69B569BA
 * 0000000069B569A7: mov     ecx, [ebp+arg_4]
 * 0000000069B569AA: push    eax; unsigned __int16 *
 * 0000000069B569AB: push    9
 * 0000000069B569AD: pop     edx
 * 0000000069B569AE: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069B569B3: xor     ecx, ecx
 * 0000000069B569B5: mov     edx, eax
 * 0000000069B569B7: inc     ecx
 * 0000000069B569B8: jmp     short loc_69B569C2
 * 0000000069B569BA: mov     eax, [ebp+arg_4]
 * 0000000069B569BD: xor     ecx, ecx
 * 0000000069B569BF: mov     [eax], cx
 * 0000000069B569C2: mov     eax, [ebp+arg_0]
 * 0000000069B569C5: mov     [eax], ecx
 * 0000000069B569C7: mov     eax, edx
 * 0000000069B569C9: pop     ebp
 * 0000000069B569CA: retn    0Ch
 */
