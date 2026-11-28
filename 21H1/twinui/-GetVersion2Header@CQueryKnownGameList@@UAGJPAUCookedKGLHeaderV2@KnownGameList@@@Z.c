/*
 * XREFs of ?GetVersion2Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV2@KnownGameList@@@Z @ 0x101256D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetVersion2Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV2@KnownGameList@@@Z @ 0x101256D0
 * Reason: Hex-Rays returned no pseudocode for 0x101256D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101256D0: mov     edi, edi
 * 00000000101256D2: push    ebp; char *
 * 00000000101256D3: mov     ebp, esp
 * 00000000101256D5: cmp     [ebp+Destination], 0
 * 00000000101256D9: push    esi; unsigned int
 * 00000000101256DA: jz      loc_1019ABB5
 * 00000000101256E0: mov     eax, [ebp+this]
 * 00000000101256E3: cmp     dword ptr [eax+18h], 2
 * 00000000101256E7: jb      loc_1019ABC1
 * 00000000101256ED: push    20h ; ' '; Source
 * 00000000101256EF: add     eax, 14h
 * 00000000101256F2: push    eax
 * 00000000101256F3: push    20h ; ' '; DestinationSize
 * 00000000101256F5: push    [ebp+Destination]; Destination
 * 00000000101256F8: call    ds:__imp__memcpy_s
 * 00000000101256FE: add     esp, 10h
 * 0000000010125701: xor     eax, eax
 * 0000000010125703: pop     esi
 * 0000000010125704: pop     ebp
 * 0000000010125705: retn    8
 * 000000001019ABB5: mov     esi, 80004003h
 * 000000001019ABBA: mov     edx, 254h
 * 000000001019ABBF: jmp     short loc_1019ABCB
 * 000000001019ABC1: mov     esi, 8007000Dh
 * 000000001019ABC6: mov     edx, 256h
 * 000000001019ABCB: mov     ecx, [ebp+4]
 * 000000001019ABCE: push    esi; void *
 * 000000001019ABCF: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 000000001019ABD4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019ABD9: mov     eax, esi
 * 000000001019ABDB: jmp     loc_10125703
 */
