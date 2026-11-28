/*
 * XREFs of ?GetVersion4Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV4@KnownGameList@@@Z @ 0x10125690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetVersion4Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV4@KnownGameList@@@Z @ 0x10125690
 * Reason: Hex-Rays returned no pseudocode for 0x10125690
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010125690: mov     edi, edi
 * 0000000010125692: push    ebp; char *
 * 0000000010125693: mov     ebp, esp
 * 0000000010125695: cmp     [ebp+Destination], 0
 * 0000000010125699: push    esi; unsigned int
 * 000000001012569A: jz      loc_1019AB8A
 * 00000000101256A0: mov     eax, [ebp+this]
 * 00000000101256A3: cmp     dword ptr [eax+18h], 4
 * 00000000101256A7: jb      loc_1019AB96
 * 00000000101256AD: mov     ecx, 2C0h
 * 00000000101256B2: add     eax, 14h
 * 00000000101256B5: push    ecx; Source
 * 00000000101256B6: push    eax
 * 00000000101256B7: push    ecx; DestinationSize
 * 00000000101256B8: push    [ebp+Destination]; Destination
 * 00000000101256BB: call    ds:__imp__memcpy_s
 * 00000000101256C1: add     esp, 10h
 * 00000000101256C4: xor     eax, eax
 * 00000000101256C6: pop     esi
 * 00000000101256C7: pop     ebp
 * 00000000101256C8: retn    8
 * 000000001019AB8A: mov     esi, 80004003h
 * 000000001019AB8F: mov     edx, 26Ah
 * 000000001019AB94: jmp     short loc_1019ABA0
 * 000000001019AB96: mov     esi, 8007000Dh
 * 000000001019AB9B: mov     edx, 26Ch
 * 000000001019ABA0: mov     ecx, [ebp+4]
 * 000000001019ABA3: push    esi; void *
 * 000000001019ABA4: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 000000001019ABA9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019ABAE: mov     eax, esi
 * 000000001019ABB0: jmp     loc_101256C6
 */
