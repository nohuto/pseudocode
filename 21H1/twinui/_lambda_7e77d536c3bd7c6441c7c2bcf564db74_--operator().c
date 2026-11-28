/*
 * XREFs of _lambda_7e77d536c3bd7c6441c7c2bcf564db74_::operator() @ 0x10152F4E
 * Callers:
 *     wistd::__function::__func__lambda_7e77d536c3bd7c6441c7c2bcf564db74__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x10152FB0 (wistd--__function--__func__lambda_7e77d536c3bd7c6441c7c2bcf564db74__long___stdcall(unsigned_shor.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_7e77d536c3bd7c6441c7c2bcf564db74_::operator() @ 0x10152F4E
 * Reason: Hex-Rays returned no pseudocode for 0x10152F4E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010152F4E: mov     edi, edi
 * 0000000010152F50: push    ebp; unsigned int
 * 0000000010152F51: mov     ebp, esp
 * 0000000010152F53: push    ecx; void *
 * 0000000010152F54: mov     eax, [ebp+arg_4]
 * 0000000010152F57: mov     [ebp+dwSize], eax
 * 0000000010152F5A: lea     eax, [ebp+dwSize]
 * 0000000010152F5D: push    eax; lpdwSize
 * 0000000010152F5E: mov     eax, [ecx+4]
 * 0000000010152F61: push    [ebp+lpExeName]; lpExeName
 * 0000000010152F64: push    dword ptr [eax]; dwFlags
 * 0000000010152F66: mov     eax, [ecx]
 * 0000000010152F68: push    dword ptr [eax]; hProcess
 * 0000000010152F6A: call    ds:__imp__QueryFullProcessImageNameW@16; QueryFullProcessImageNameW(x,x,x,x)
 * 0000000010152F70: test    eax, eax
 * 0000000010152F72: jnz     short loc_10152F93
 * 0000000010152F74: call    ds:__imp__GetLastError@0; GetLastError()
 * 0000000010152F7A: cmp     eax, 7Ah ; 'z'
 * 0000000010152F7D: jz      short loc_10152F93
 * 0000000010152F7F: mov     ecx, [ebp+4]
 * 0000000010152F82: mov     edx, 0B5h
 * 0000000010152F87: push    offset aOnecoreInterna_4; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 0000000010152F8C: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000010152F91: jmp     short locret_10152F9E
 * 0000000010152F93: mov     eax, [ebp+arg_8]
 * 0000000010152F96: mov     ecx, [ebp+dwSize]
 * 0000000010152F99: inc     ecx
 * 0000000010152F9A: mov     [eax], ecx
 * 0000000010152F9C: xor     eax, eax
 * 0000000010152F9E: leave
 * 0000000010152F9F: retn    0Ch
 */
