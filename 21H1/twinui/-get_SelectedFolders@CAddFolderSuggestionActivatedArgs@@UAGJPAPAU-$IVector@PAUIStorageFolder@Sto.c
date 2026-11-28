/*
 * XREFs of ?get_SelectedFolders@CAddFolderSuggestionActivatedArgs@@UAGJPAPAU?$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x103B3F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_SelectedFolders@CAddFolderSuggestionActivatedArgs@@UAGJPAPAU?$IVector@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x103B3F20
 * Reason: Hex-Rays returned no pseudocode for 0x103B3F20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B3F20: mov     edi, edi
 * 00000000103B3F22: push    ebp; char *
 * 00000000103B3F23: mov     ebp, esp
 * 00000000103B3F25: mov     eax, [ebp+arg_0]
 * 00000000103B3F28: push    esi; unsigned int
 * 00000000103B3F29: push    [ebp+arg_4]
 * 00000000103B3F2C: mov     eax, [eax+0A0h]
 * 00000000103B3F32: push    offset __GUID_ad736464_7886_5872_88e3_395643c94759
 * 00000000103B3F37: push    eax
 * 00000000103B3F38: mov     ecx, [eax]
 * 00000000103B3F3A: mov     esi, [ecx+0Ch]
 * 00000000103B3F3D: mov     ecx, esi; this
 * 00000000103B3F3F: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103B3F45: call    esi
 * 00000000103B3F47: mov     esi, eax
 * 00000000103B3F49: test    esi, esi
 * 00000000103B3F4B: jns     short loc_103B3F62
 * 00000000103B3F4D: mov     ecx, [ebp+4]
 * 00000000103B3F50: push    esi; void *
 * 00000000103B3F51: push    offset aShellTwinuiSto; "shell\\twinui\\storagelibrary\\winrtlib"...
 * 00000000103B3F56: push    7Ch ; '|'
 * 00000000103B3F58: pop     edx
 * 00000000103B3F59: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B3F5E: mov     eax, esi
 * 00000000103B3F60: jmp     short loc_103B3F64
 * 00000000103B3F62: xor     eax, eax
 * 00000000103B3F64: pop     esi
 * 00000000103B3F65: pop     ebp
 * 00000000103B3F66: retn    8
 */
