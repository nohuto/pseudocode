/*
 * XREFs of ?GetVersion3Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV3@KnownGameList@@@Z @ 0x10125650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetVersion3Header@CQueryKnownGameList@@UAGJPAUCookedKGLHeaderV3@KnownGameList@@@Z @ 0x10125650
 * Reason: Hex-Rays returned no pseudocode for 0x10125650
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010125650: mov     edi, edi
 * 0000000010125652: push    ebp; char *
 * 0000000010125653: mov     ebp, esp
 * 0000000010125655: cmp     [ebp+Destination], 0
 * 0000000010125659: push    esi; unsigned int
 * 000000001012565A: jz      loc_1019AB5F
 * 0000000010125660: mov     eax, [ebp+this]
 * 0000000010125663: cmp     dword ptr [eax+18h], 3
 * 0000000010125667: jb      loc_1019AB6B
 * 000000001012566D: mov     ecx, 2B8h
 * 0000000010125672: add     eax, 14h
 * 0000000010125675: push    ecx; Source
 * 0000000010125676: push    eax
 * 0000000010125677: push    ecx; DestinationSize
 * 0000000010125678: push    [ebp+Destination]; Destination
 * 000000001012567B: call    ds:__imp__memcpy_s
 * 0000000010125681: add     esp, 10h
 * 0000000010125684: xor     eax, eax
 * 0000000010125686: pop     esi
 * 0000000010125687: pop     ebp
 * 0000000010125688: retn    8
 * 000000001019AB5F: mov     esi, 80004003h
 * 000000001019AB64: mov     edx, 25Fh
 * 000000001019AB69: jmp     short loc_1019AB75
 * 000000001019AB6B: mov     esi, 8007000Dh
 * 000000001019AB70: mov     edx, 261h
 * 000000001019AB75: mov     ecx, [ebp+4]
 * 000000001019AB78: push    esi; void *
 * 000000001019AB79: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 000000001019AB7E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019AB83: mov     eax, esi
 * 000000001019AB85: jmp     loc_10125686
 */
