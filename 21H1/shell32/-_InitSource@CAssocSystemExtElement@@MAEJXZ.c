/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MAEJXZ @ 0x698FA6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z @ 0x698FA6C5 (-_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_InitSource@CAssocSystemExtElement@@MAEJXZ @ 0x698FA6B0
 * Reason: Hex-Rays returned no pseudocode for 0x698FA6B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FA6B0: lea     eax, [ecx+0Ch]
 * 00000000698FA6B3: mov     edx, offset aSystemfileasso_1; "SystemFileAssociations"
 * 00000000698FA6B8: push    eax; unsigned __int16 *
 * 00000000698FA6B9: push    dword ptr [ecx+18h]; HKEY
 * 00000000698FA6BC: mov     ecx, [ecx+1Ch]
 * 00000000698FA6BF: call    ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z; _QuerySourceCreateFromKey2(HKEY__ *,ushort const *,ushort const *,IQuerySource * *)
 * 00000000698FA6C4: retn
 */
