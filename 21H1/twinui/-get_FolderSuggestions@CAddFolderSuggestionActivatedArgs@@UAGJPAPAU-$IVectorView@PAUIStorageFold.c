/*
 * XREFs of ?get_FolderSuggestions@CAddFolderSuggestionActivatedArgs@@UAGJPAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x103B3ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_FolderSuggestions@CAddFolderSuggestionActivatedArgs@@UAGJPAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x103B3ED0
 * Reason: Hex-Rays returned no pseudocode for 0x103B3ED0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B3ED0: mov     edi, edi
 * 00000000103B3ED2: push    ebp; char *
 * 00000000103B3ED3: mov     ebp, esp
 * 00000000103B3ED5: mov     eax, [ebp+arg_0]
 * 00000000103B3ED8: push    esi; unsigned int
 * 00000000103B3ED9: push    [ebp+arg_4]
 * 00000000103B3EDC: mov     eax, [eax+98h]
 * 00000000103B3EE2: push    offset __GUID_6a8c9209_6392_5b08_aee9_f2add7decc49
 * 00000000103B3EE7: push    eax
 * 00000000103B3EE8: mov     ecx, [eax]
 * 00000000103B3EEA: mov     esi, [ecx+0Ch]
 * 00000000103B3EED: mov     ecx, esi; this
 * 00000000103B3EEF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103B3EF5: call    esi
 * 00000000103B3EF7: mov     esi, eax
 * 00000000103B3EF9: test    esi, esi
 * 00000000103B3EFB: jns     short loc_103B3F12
 * 00000000103B3EFD: mov     ecx, [ebp+4]
 * 00000000103B3F00: push    esi; void *
 * 00000000103B3F01: push    offset aShellTwinuiSto; "shell\\twinui\\storagelibrary\\winrtlib"...
 * 00000000103B3F06: push    75h ; 'u'
 * 00000000103B3F08: pop     edx
 * 00000000103B3F09: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B3F0E: mov     eax, esi
 * 00000000103B3F10: jmp     short loc_103B3F14
 * 00000000103B3F12: xor     eax, eax
 * 00000000103B3F14: pop     esi
 * 00000000103B3F15: pop     ebp
 * 00000000103B3F16: retn    8
 */
