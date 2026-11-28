/*
 * XREFs of ?ElementProviderFromPoint@BadgeWindowAccessibility@@UAGJNNPAPAUIRawElementProviderFragment@@@Z @ 0x102407A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ElementProviderFromPoint@BadgeWindowAccessibility@@UAGJNNPAPAUIRawElementProviderFragment@@@Z @ 0x102407A0
 * Reason: Hex-Rays returned no pseudocode for 0x102407A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102407A0: mov     edi, edi
 * 00000000102407A2: push    ebp; char *
 * 00000000102407A3: mov     ebp, esp
 * 00000000102407A5: mov     edx, [ebp+arg_14]
 * 00000000102407A8: mov     eax, [ebp+this]
 * 00000000102407AB: add     eax, 0FFFFFFF8h
 * 00000000102407AE: push    esi; unsigned int
 * 00000000102407AF: and     dword ptr [edx], 0
 * 00000000102407B2: push    edx
 * 00000000102407B3: mov     ecx, [eax]
 * 00000000102407B5: push    offset __GUID_f7063da8_8359_439c_9297_bbc5299a7d87
 * 00000000102407BA: push    eax
 * 00000000102407BB: mov     esi, [ecx]
 * 00000000102407BD: mov     ecx, esi; this
 * 00000000102407BF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000102407C5: call    esi
 * 00000000102407C7: mov     esi, eax
 * 00000000102407C9: test    esi, esi
 * 00000000102407CB: jns     short loc_102407E0
 * 00000000102407CD: mov     ecx, [ebp+4]
 * 00000000102407D0: mov     edx, 9Eh
 * 00000000102407D5: push    esi; void *
 * 00000000102407D6: push    offset aShellTwinuiEnt_5; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 00000000102407DB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102407E0: mov     eax, esi
 * 00000000102407E2: pop     esi
 * 00000000102407E3: pop     ebp
 * 00000000102407E4: retn    18h
 */
