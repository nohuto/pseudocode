/*
 * XREFs of ?LoadDefaultIcon@@YGJ_NIPAPAUHICON__@@@Z @ 0x10366875
 * Callers:
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 * Callees:
 *     _LoadIconWithScaleDown@20 @ 0x1019CB8A (_LoadIconWithScaleDown@20.c)
 */

/*
 * Hex-Rays decompilation failed for ?LoadDefaultIcon@@YGJ_NIPAPAUHICON__@@@Z @ 0x10366875
 * Reason: Hex-Rays returned no pseudocode for 0x10366875
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010366875: mov     edi, edi
 * 0000000010366877: push    ebp; cy
 * 0000000010366878: mov     ebp, esp
 * 000000001036687A: mov     eax, edx
 * 000000001036687C: xor     edx, edx
 * 000000001036687E: cmp     eax, 38h ; '8'
 * 0000000010366881: jz      short loc_103668AA
 * 0000000010366883: cmp     eax, 48h ; 'H'
 * 0000000010366886: jz      short loc_10366899
 * 0000000010366888: test    cl, cl
 * 000000001036688A: setnz   dl
 * 000000001036688D: dec     edx
 * 000000001036688E: and     edx, 0FFFFFFFDh
 * 0000000010366891: add     edx, 2C95h
 * 0000000010366897: jmp     short loc_103668B9
 * 0000000010366899: test    cl, cl
 * 000000001036689B: setz    dl
 * 000000001036689E: dec     edx
 * 000000001036689F: and     edx, 3
 * 00000000103668A2: add     edx, 2C94h
 * 00000000103668A8: jmp     short loc_103668B9
 * 00000000103668AA: test    cl, cl
 * 00000000103668AC: setz    dl
 * 00000000103668AF: dec     edx
 * 00000000103668B0: and     edx, 3
 * 00000000103668B3: add     edx, 2C93h
 * 00000000103668B9: push    dword ptr [ebp+arg_0]; cx
 * 00000000103668BC: mov     ecx, offset __ImageBase
 * 00000000103668C1: push    eax; pszName
 * 00000000103668C2: push    eax; hinst
 * 00000000103668C3: call    _LoadIconWithScaleDown@20; LoadIconWithScaleDown(x,x,x,x,x)
 * 00000000103668C8: pop     ebp
 * 00000000103668C9: retn    4
 */
