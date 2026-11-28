/*
 * XREFs of _lambda_ce50b30375999f8249d5dcd28ebd14e2_::operator() @ 0x69983EAC
 * Callers:
 *     wistd::__function::__func__lambda_ce50b30375999f8249d5dcd28ebd14e2__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69983F90 (wistd--__function--__func__lambda_ce50b30375999f8249d5dcd28ebd14e2__long___stdcall(unsigned_shor.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_ce50b30375999f8249d5dcd28ebd14e2_::operator() @ 0x69983EAC
 * Reason: Hex-Rays returned no pseudocode for 0x69983EAC
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069983EAC: mov     edi, edi
 * 0000000069983EAE: push    ebp; void *
 * 0000000069983EAF: mov     ebp, esp
 * 0000000069983EB1: mov     eax, [ecx]
 * 0000000069983EB3: push    0; lpFilePart
 * 0000000069983EB5: push    [ebp+lpBuffer]; lpBuffer
 * 0000000069983EB8: push    [ebp+nBufferLength]; nBufferLength
 * 0000000069983EBB: push    dword ptr [eax]; lpFileName
 * 0000000069983EBD: call    ds:__imp__GetFullPathNameW@16; GetFullPathNameW(x,x,x,x)
 * 0000000069983EC3: mov     ecx, [ebp+arg_8]
 * 0000000069983EC6: mov     [ecx], eax
 * 0000000069983EC8: test    eax, eax
 * 0000000069983ECA: jnz     short loc_69983EE0
 * 0000000069983ECC: mov     ecx, [ebp+4]
 * 0000000069983ECF: mov     edx, 9Bh
 * 0000000069983ED4: push    offset aOnecoreInterna_9; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 0000000069983ED9: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000069983EDE: jmp     short loc_69983EEA
 * 0000000069983EE0: cmp     eax, [ebp+nBufferLength]
 * 0000000069983EE3: jnb     short loc_69983EE8
 * 0000000069983EE5: inc     eax
 * 0000000069983EE6: mov     [ecx], eax
 * 0000000069983EE8: xor     eax, eax
 * 0000000069983EEA: pop     ebp
 * 0000000069983EEB: retn    0Ch
 */
