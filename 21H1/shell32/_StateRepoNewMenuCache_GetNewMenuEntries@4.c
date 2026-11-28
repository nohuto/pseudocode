/*
 * XREFs of _StateRepoNewMenuCache_GetNewMenuEntries@4 @ 0x69C727E7
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ @ 0x69966B15 (-GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C72011 (-GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 */

/*
 * Hex-Rays decompilation failed for _StateRepoNewMenuCache_GetNewMenuEntries@4 @ 0x69C727E7
 * Reason: Hex-Rays returned no pseudocode for 0x69C727E7
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C727E7: mov     edi, edi
 * 0000000069C727E9: push    ebp; char *
 * 0000000069C727EA: mov     ebp, esp
 * 0000000069C727EC: push    esi; unsigned int
 * 0000000069C727ED: mov     esi, ecx
 * 0000000069C727EF: call    ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ; StateRepoNewMenuCache::GetInstance(void)
 * 0000000069C727F4: test    eax, eax
 * 0000000069C727F6: jnz     short loc_69C72814
 * 0000000069C727F8: mov     esi, 8007000Eh
 * 0000000069C727FD: mov     edx, 250h
 * 0000000069C72802: mov     ecx, [ebp+4]
 * 0000000069C72805: push    esi; void *
 * 0000000069C72806: push    offset aShellShell32Un_4; "shell\\shell32\\unicpp\\statereponewmen"...
 * 0000000069C7280B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069C72810: mov     eax, esi
 * 0000000069C72812: jmp     short loc_69C7282B
 * 0000000069C72814: push    esi
 * 0000000069C72815: mov     ecx, eax
 * 0000000069C72817: call    ?GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z; StateRepoNewMenuCache::GetNewMenuEntries(CCoSimpleArray<NewMenuEntry *,4294967294,CSimpleArrayStandardCompareHelper<NewMenuEntry *>> &)
 * 0000000069C7281C: mov     esi, eax
 * 0000000069C7281E: test    esi, esi
 * 0000000069C72820: jns     short loc_69C72829
 * 0000000069C72822: mov     edx, 251h
 * 0000000069C72827: jmp     short loc_69C72802
 * 0000000069C72829: xor     eax, eax
 * 0000000069C7282B: pop     esi
 * 0000000069C7282C: pop     ebp
 * 0000000069C7282D: retn
 */
