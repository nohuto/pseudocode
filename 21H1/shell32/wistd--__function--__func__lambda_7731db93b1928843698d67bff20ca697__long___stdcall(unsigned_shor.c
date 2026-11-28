/*
 * XREFs of wistd::__function::__func__lambda_7731db93b1928843698d67bff20ca697__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69983EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for wistd::__function::__func__lambda_7731db93b1928843698d67bff20ca697__long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::operator() @ 0x69983EF0
 * Reason: Hex-Rays returned no pseudocode for 0x69983EF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069983EF0: mov     edi, edi
 * 0000000069983EF2: push    ebp; void *
 * 0000000069983EF3: mov     ebp, esp
 * 0000000069983EF5: mov     eax, [ebp+arg_8]
 * 0000000069983EF8: push    esi
 * 0000000069983EF9: mov     esi, [eax]
 * 0000000069983EFB: mov     eax, [ebp+arg_4]
 * 0000000069983EFE: mov     edx, [eax]
 * 0000000069983F00: mov     eax, [ebp+arg_0]
 * 0000000069983F03: push    edx; nSize
 * 0000000069983F04: push    dword ptr [eax]; lpDst
 * 0000000069983F06: mov     eax, [ecx+4]
 * 0000000069983F09: push    dword ptr [eax]; lpSrc
 * 0000000069983F0B: call    ds:__imp__ExpandEnvironmentStringsW@12; ExpandEnvironmentStringsW(x,x,x)
 * 0000000069983F11: mov     [esi], eax
 * 0000000069983F13: pop     esi
 * 0000000069983F14: test    eax, eax
 * 0000000069983F16: jnz     short loc_69983F2C
 * 0000000069983F18: mov     ecx, [ebp+4]
 * 0000000069983F1B: mov     edx, 88h
 * 0000000069983F20: push    offset aOnecoreInterna_7; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 0000000069983F25: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000069983F2A: jmp     short loc_69983F2E
 * 0000000069983F2C: xor     eax, eax
 * 0000000069983F2E: pop     ebp
 * 0000000069983F2F: retn    0Ch
 */
