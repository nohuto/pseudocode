/*
 * XREFs of ?AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJXZ @ 0x101C81FA
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE@Z @ 0x1010BBE0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UAGJPAE.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AAEJXZ @ 0x101C81FA
 * Reason: Hex-Rays returned no pseudocode for 0x101C81FA
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C81FA: mov     edi, edi
 * 00000000101C81FC: push    ebp; char *
 * 00000000101C81FD: mov     ebp, esp
 * 00000000101C81FF: mov     eax, [ecx+64h]
 * 00000000101C8202: push    esi; unsigned int
 * 00000000101C8203: push    eax
 * 00000000101C8204: mov     ecx, [eax]
 * 00000000101C8206: mov     esi, [ecx+0Ch]
 * 00000000101C8209: mov     ecx, esi; this
 * 00000000101C820B: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101C8211: call    esi
 * 00000000101C8213: mov     esi, eax
 * 00000000101C8215: test    esi, esi
 * 00000000101C8217: jns     short loc_101C8230
 * 00000000101C8219: mov     ecx, [ebp+4]
 * 00000000101C821C: mov     edx, 0FBh
 * 00000000101C8221: push    esi; void *
 * 00000000101C8222: push    offset aShellTwinuiAss; "shell\\twinui\\assignedaccessexperience"...
 * 00000000101C8227: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101C822C: mov     eax, esi
 * 00000000101C822E: jmp     short loc_101C8232
 * 00000000101C8230: xor     eax, eax
 * 00000000101C8232: pop     esi
 * 00000000101C8233: pop     ebp
 * 00000000101C8234: retn
 */
