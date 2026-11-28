/*
 * XREFs of ?GetInterface@CGITCookieObject@@UAGJABU_GUID@@PAPAX@Z @ 0x100A2F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetInterface@CGITCookieObject@@UAGJABU_GUID@@PAPAX@Z @ 0x100A2F20
 * Reason: Hex-Rays returned no pseudocode for 0x100A2F20
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A2F20: mov     edi, edi
 * 00000000100A2F22: push    ebp; char *
 * 00000000100A2F23: mov     ebp, esp
 * 00000000100A2F25: mov     eax, [ebp+this]
 * 00000000100A2F28: push    esi; unsigned int
 * 00000000100A2F29: push    [ebp+arg_8]
 * 00000000100A2F2C: mov     ecx, [eax+20h]
 * 00000000100A2F2F: push    [ebp+arg_4]
 * 00000000100A2F32: push    dword ptr [eax+1Ch]
 * 00000000100A2F35: mov     esi, [ecx]
 * 00000000100A2F37: push    ecx
 * 00000000100A2F38: mov     esi, [esi+14h]
 * 00000000100A2F3B: mov     ecx, esi; this
 * 00000000100A2F3D: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000100A2F43: call    esi
 * 00000000100A2F45: mov     esi, eax
 * 00000000100A2F47: test    esi, esi
 * 00000000100A2F49: js      short loc_100A2F50
 * 00000000100A2F4B: pop     esi
 * 00000000100A2F4C: pop     ebp
 * 00000000100A2F4D: retn    0Ch
 * 00000000100A2F50: mov     ecx, [ebp+4]
 * 00000000100A2F53: mov     edx, 35h ; '5'
 * 00000000100A2F58: push    esi; void *
 * 00000000100A2F59: push    offset aShellLibGitreg; "shell\\lib\\gitreglist.cpp"
 * 00000000100A2F5E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000100A2F63: mov     eax, esi
 * 00000000100A2F65: jmp     short loc_100A2F4B
 */
