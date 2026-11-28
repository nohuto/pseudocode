/*
 * XREFs of ?GetPattern@CActiveDesktop@@UAGJPAGIK@Z @ 0x69C75050
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPattern@CActiveDesktop@@UAGJPAGIK@Z @ 0x69C75050
 * Reason: Hex-Rays returned no pseudocode for 0x69C75050
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C75050: mov     edi, edi
 * 0000000069C75052: push    ebp; unsigned int
 * 0000000069C75053: mov     ebp, esp
 * 0000000069C75055: mov     ecx, [ebp+arg_4]
 * 0000000069C75058: test    ecx, ecx
 * 0000000069C7505A: jz      short loc_69C75073
 * 0000000069C7505C: mov     edx, [ebp+arg_8]
 * 0000000069C7505F: test    edx, edx
 * 0000000069C75061: jz      short loc_69C75073
 * 0000000069C75063: mov     eax, [ebp+this]
 * 0000000069C75066: add     eax, 220h
 * 0000000069C7506B: push    eax; unsigned __int16 *
 * 0000000069C7506C: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069C75071: jmp     short loc_69C75078
 * 0000000069C75073: mov     eax, 80070057h
 * 0000000069C75078: pop     ebp
 * 0000000069C75079: retn    10h
 */
