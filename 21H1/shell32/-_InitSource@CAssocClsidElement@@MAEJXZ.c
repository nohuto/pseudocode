/*
 * XREFs of ?_InitSource@CAssocClsidElement@@MAEJXZ @ 0x69A70CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z @ 0x698FA6C5 (-_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_InitSource@CAssocClsidElement@@MAEJXZ @ 0x69A70CC0
 * Reason: Hex-Rays returned no pseudocode for 0x69A70CC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A70CC0: lea     eax, [ecx+0Ch]
 * 0000000069A70CC3: mov     edx, offset aClsid_3; "CLSID"
 * 0000000069A70CC8: push    eax; unsigned __int16 *
 * 0000000069A70CC9: push    dword ptr [ecx+18h]; HKEY
 * 0000000069A70CCC: mov     ecx, [ecx+1Ch]
 * 0000000069A70CCF: call    ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z; _QuerySourceCreateFromKey2(HKEY__ *,ushort const *,ushort const *,IQuerySource * *)
 * 0000000069A70CD4: retn
 */
