/*
 * XREFs of ?memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFC3
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFC3
 * Reason: Hex-Rays returned no pseudocode for 0x1014EFC3
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001014EFC3: mov     edi, edi
 * 000000001014EFC5: push    ebp; SourceSize
 * 000000001014EFC6: mov     ebp, esp
 * 000000001014EFC8: push    [ebp+Source]; Source
 * 000000001014EFCB: push    [ebp+this]
 * 000000001014EFCE: push    edx; DestinationSize
 * 000000001014EFCF: push    ecx; Destination
 * 000000001014EFD0: call    ds:__imp__memcpy_s
 * 000000001014EFD6: add     esp, 10h
 * 000000001014EFD9: mov     ecx, eax
 * 000000001014EFDB: pop     ebp
 * 000000001014EFDC: jmp     ?AtlCrtErrorCheck@ATL@@YGHH@Z; ATL::AtlCrtErrorCheck(int)
 */
