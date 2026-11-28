/*
 * XREFs of ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFE1
 * Callers:
 *     ?GrowBuffer@?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@AAE_NI@Z @ 0x1014D884 (-GrowBuffer@-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@AAE_NI@Z.c)
 *     ?GrowBuffer@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@AAE_NI@Z @ 0x1014D910 (-GrowBuffer@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTrait.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFE1
 * Reason: Hex-Rays returned no pseudocode for 0x1014EFE1
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014EFE1: mov     edi, edi
 * 000000001014EFE3: push    ebp; SourceSize
 * 000000001014EFE4: mov     ebp, esp
 * 000000001014EFE6: push    [ebp+Source]; Source
 * 000000001014EFE9: push    [ebp+this]
 * 000000001014EFEC: push    edx; DestinationSize
 * 000000001014EFED: push    ecx; Destination
 * 000000001014EFEE: call    ds:__imp__memmove_s
 * 000000001014EFF4: add     esp, 10h
 * 000000001014EFF7: mov     ecx, eax
 * 000000001014EFF9: pop     ebp
 * 000000001014EFFA: jmp     ?AtlCrtErrorCheck@ATL@@YGHH@Z; ATL::AtlCrtErrorCheck(int)
 */
