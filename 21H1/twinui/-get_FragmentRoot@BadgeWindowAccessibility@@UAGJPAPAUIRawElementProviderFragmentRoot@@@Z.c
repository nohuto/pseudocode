/*
 * XREFs of ?get_FragmentRoot@BadgeWindowAccessibility@@UAGJPAPAUIRawElementProviderFragmentRoot@@@Z @ 0x10240BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_FragmentRoot@BadgeWindowAccessibility@@UAGJPAPAUIRawElementProviderFragmentRoot@@@Z @ 0x10240BE0
 * Reason: Hex-Rays returned no pseudocode for 0x10240BE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010240BE0: mov     edi, edi
 * 0000000010240BE2: push    ebp; char *
 * 0000000010240BE3: mov     ebp, esp
 * 0000000010240BE5: mov     edx, [ebp+arg_4]
 * 0000000010240BE8: mov     eax, [ebp+this]
 * 0000000010240BEB: add     eax, 0FFFFFFFCh
 * 0000000010240BEE: push    esi; unsigned int
 * 0000000010240BEF: and     dword ptr [edx], 0
 * 0000000010240BF2: push    edx
 * 0000000010240BF3: mov     ecx, [eax]
 * 0000000010240BF5: push    offset __GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58
 * 0000000010240BFA: push    eax
 * 0000000010240BFB: mov     esi, [ecx]
 * 0000000010240BFD: mov     ecx, esi; this
 * 0000000010240BFF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010240C05: call    esi
 * 0000000010240C07: mov     esi, eax
 * 0000000010240C09: test    esi, esi
 * 0000000010240C0B: jns     short loc_10240C20
 * 0000000010240C0D: mov     ecx, [ebp+4]
 * 0000000010240C10: mov     edx, 82h
 * 0000000010240C15: push    esi; void *
 * 0000000010240C16: push    offset aShellTwinuiEnt_5; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 0000000010240C1B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010240C20: mov     eax, esi
 * 0000000010240C22: pop     esi
 * 0000000010240C23: pop     ebp
 * 0000000010240C24: retn    8
 */
