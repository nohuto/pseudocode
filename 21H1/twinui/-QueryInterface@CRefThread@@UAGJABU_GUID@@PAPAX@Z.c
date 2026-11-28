/*
 * XREFs of ?QueryInterface@CRefThread@@UAGJABU_GUID@@PAPAX@Z @ 0x1035D5F0
 * Callers:
 *     ?QueryInterface@CDuiRefThread@@UAGJABU_GUID@@PAPAX@Z @ 0x1035D5C0 (-QueryInterface@CDuiRefThread@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?QueryInterface@CRefThread@@UAGJABU_GUID@@PAPAX@Z @ 0x1035D5F0
 * Reason: Hex-Rays returned no pseudocode for 0x1035D5F0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001035D5F0: mov     edi, edi
 * 000000001035D5F2: push    ebp; struct _GUID *
 * 000000001035D5F3: mov     ebp, esp
 * 000000001035D5F5: mov     ecx, [ebp+arg_4]
 * 000000001035D5F8: mov     edx, offset __GUID_853513c1_37ae_4cec_b347_ec9ead33065a
 * 000000001035D5FD: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 000000001035D602: test    eax, eax
 * 000000001035D604: jnz     short loc_1035D61E
 * 000000001035D606: mov     ecx, [ebp+arg_4]
 * 000000001035D609: mov     edx, offset __GUID_00000000_0000_0000_c000_000000000046
 * 000000001035D60E: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 000000001035D613: test    eax, eax
 * 000000001035D615: jnz     short loc_1035D61E
 * 000000001035D617: mov     eax, 80004002h
 * 000000001035D61C: jmp     short loc_1035D63A
 * 000000001035D61E: mov     ecx, [ebp+this]
 * 000000001035D621: mov     eax, [ebp+arg_8]
 * 000000001035D624: push    esi
 * 000000001035D625: push    ecx
 * 000000001035D626: mov     [eax], ecx
 * 000000001035D628: mov     eax, [ecx]
 * 000000001035D62A: mov     esi, [eax+4]
 * 000000001035D62D: mov     ecx, esi; this
 * 000000001035D62F: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001035D635: call    esi
 * 000000001035D637: xor     eax, eax
 * 000000001035D639: pop     esi
 * 000000001035D63A: pop     ebp
 * 000000001035D63B: retn    0Ch
 */
