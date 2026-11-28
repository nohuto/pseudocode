/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MAEJXZ @ 0x102FEAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_RegisterHotkeys@OOBEExperienceManager@@AAEJXZ @ 0x102FE6E8 (-_RegisterHotkeys@OOBEExperienceManager@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_OnViewCreated@OOBEExperienceManager@@MAEJXZ @ 0x102FEAA0
 * Reason: Hex-Rays returned no pseudocode for 0x102FEAA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102FEAA0: mov     edi, edi
 * 00000000102FEAA2: push    ebp; char *
 * 00000000102FEAA3: mov     ebp, esp
 * 00000000102FEAA5: push    esi; unsigned int
 * 00000000102FEAA6: add     ecx, 0FFFFFFF8h; this
 * 00000000102FEAA9: call    ?_RegisterHotkeys@OOBEExperienceManager@@AAEJXZ; OOBEExperienceManager::_RegisterHotkeys(void)
 * 00000000102FEAAE: mov     esi, eax
 * 00000000102FEAB0: test    esi, esi
 * 00000000102FEAB2: jns     short loc_102FEAC9
 * 00000000102FEAB4: mov     ecx, [ebp+4]
 * 00000000102FEAB7: push    esi; void *
 * 00000000102FEAB8: push    offset aShellTwinuiOob; "shell\\twinui\\oobeexperiencemanager\\l"...
 * 00000000102FEABD: push    4Ah ; 'J'
 * 00000000102FEABF: pop     edx
 * 00000000102FEAC0: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102FEAC5: mov     eax, esi
 * 00000000102FEAC7: jmp     short loc_102FEACB
 * 00000000102FEAC9: xor     eax, eax
 * 00000000102FEACB: pop     esi
 * 00000000102FEACC: pop     ebp
 * 00000000102FEACD: retn
 */
