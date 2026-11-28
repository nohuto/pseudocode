/*
 * XREFs of ?_ConvertRecycleDataToDELETEDITEM@CRecycleBinBase@@IAEJPBGPBURecycleDataV2@@PAUtagDELETEDITEM@@@Z @ 0x69C53F7A
 * Callers:
 *     ?GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z @ 0x69C53400 (-GetFileData@CRecycleBinBase@@UAGJPBGPAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z @ 0x69A5E6A9 (-InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ConvertRecycleDataToDELETEDITEM@CRecycleBinBase@@IAEJPBGPBURecycleDataV2@@PAUtagDELETEDITEM@@@Z @ 0x69C53F7A
 * Reason: Hex-Rays returned no pseudocode for 0x69C53F7A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C53F7A: mov     edi, edi
 * 0000000069C53F7C: push    ebp; unsigned __int16 *
 * 0000000069C53F7D: mov     ebp, esp
 * 0000000069C53F7F: mov     ecx, [ebp+arg_4]
 * 0000000069C53F82: mov     edx, [ebp+arg_8]
 * 0000000069C53F85: push    edx; unsigned __int16 *
 * 0000000069C53F86: mov     eax, [ecx+10h]
 * 0000000069C53F89: mov     [edx+8], eax
 * 0000000069C53F8C: mov     eax, [ecx+14h]
 * 0000000069C53F8F: mov     [edx+0Ch], eax
 * 0000000069C53F92: mov     eax, [ecx+8]
 * 0000000069C53F95: mov     [edx], eax
 * 0000000069C53F97: mov     eax, [ecx+0Ch]
 * 0000000069C53F9A: mov     [edx+4], eax
 * 0000000069C53F9D: mov     edx, [ebp+arg_0]
 * 0000000069C53FA0: mov     ecx, [ecx+1Ch]
 * 0000000069C53FA3: call    ?InitDeletedItem@@YGJPBG0PAUtagDELETEDITEM@@@Z; InitDeletedItem(ushort const *,ushort const *,tagDELETEDITEM *)
 * 0000000069C53FA8: pop     ebp
 * 0000000069C53FA9: retn    0Ch
 */
