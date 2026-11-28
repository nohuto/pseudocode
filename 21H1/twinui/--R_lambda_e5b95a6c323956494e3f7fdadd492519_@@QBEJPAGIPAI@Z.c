/*
 * XREFs of ??R_lambda_e5b95a6c323956494e3f7fdadd492519_@@QBEJPAGIPAI@Z @ 0x10151E56
 * Callers:
 *     ??R?$__func@V_lambda_e5b95a6c323956494e3f7fdadd492519_@@$$A6GJPAGIPAI@Z@__function@wistd@@UAEJ$$QAPAG$$QAI$$QAPAI@Z @ 0x10151EB0 (--R-$__func@V_lambda_e5b95a6c323956494e3f7fdadd492519_@@$$A6GJPAGIPAI@Z@__function@wistd@@UAEJ$$.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??R_lambda_e5b95a6c323956494e3f7fdadd492519_@@QBEJPAGIPAI@Z @ 0x10151E56
 * Reason: Hex-Rays returned no pseudocode for 0x10151E56
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010151E56: mov     edi, edi
 * 0000000010151E58: push    ebp; char *
 * 0000000010151E59: mov     ebp, esp
 * 0000000010151E5B: push    ecx; unsigned int
 * 0000000010151E5C: lea     eax, [ebp+var_4]
 * 0000000010151E5F: push    eax
 * 0000000010151E60: push    [ebp+arg_4]
 * 0000000010151E63: mov     eax, [ecx]
 * 0000000010151E65: push    [ebp+arg_0]
 * 0000000010151E68: push    dword ptr [eax]
 * 0000000010151E6A: mov     eax, [ecx+4]
 * 0000000010151E6D: push    dword ptr [eax]
 * 0000000010151E6F: call    ds:__imp__GetPersistedRegistryLocationW@20; GetPersistedRegistryLocationW(x,x,x,x,x)
 * 0000000010151E75: lea     ecx, [eax-0EAh]
 * 0000000010151E7B: neg     ecx
 * 0000000010151E7D: sbb     ecx, ecx
 * 0000000010151E7F: and     ecx, eax
 * 0000000010151E81: jz      short loc_10151E96
 * 0000000010151E83: push    ecx; void *
 * 0000000010151E84: mov     ecx, [ebp+4]
 * 0000000010151E87: push    offset aOnecoreuapBase; "onecoreuap\\base\\embedded\\sys\\lockdo"...
 * 0000000010151E8C: push    1Fh
 * 0000000010151E8E: pop     edx
 * 0000000010151E8F: call    ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z; wil::details::in1diag3::Return_Win32(void *,uint,char const *,ulong)
 * 0000000010151E94: jmp     short locret_10151EA2
 * 0000000010151E96: mov     eax, [ebp+arg_8]
 * 0000000010151E99: mov     ecx, [ebp+var_4]
 * 0000000010151E9C: shr     ecx, 1
 * 0000000010151E9E: mov     [eax], ecx
 * 0000000010151EA0: xor     eax, eax
 * 0000000010151EA2: leave
 * 0000000010151EA3: retn    0Ch
 */
