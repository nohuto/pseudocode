/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AAEJW4_TABLETMODESTATE@@@Z @ 0x10123145
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UAGJXZ @ 0x101230C0 (-PerformDelayedInitialization@TabletModeController@@UAGJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetWindowManagement@TabletModeController@@AAEJW4_TABLETMODESTATE@@@Z @ 0x10123145
 * Reason: Hex-Rays returned no pseudocode for 0x10123145
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010123145: mov     edi, edi
 * 0000000010123147: push    ebp; char *
 * 0000000010123148: mov     ebp, esp
 * 000000001012314A: mov     ecx, [ecx+84h]
 * 0000000010123150: xor     eax, eax
 * 0000000010123152: cmp     [ebp+arg_0], 1
 * 0000000010123156: push    esi; unsigned int
 * 0000000010123157: setz    al
 * 000000001012315A: mov     esi, [ecx]
 * 000000001012315C: push    eax
 * 000000001012315D: push    1
 * 000000001012315F: push    ecx
 * 0000000010123160: mov     ecx, [esi+1Ch]; this
 * 0000000010123163: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010123169: call    dword ptr [esi+1Ch]
 * 000000001012316C: mov     esi, eax
 * 000000001012316E: test    esi, esi
 * 0000000010123170: js      loc_10199DE1
 * 0000000010123176: mov     eax, esi
 * 0000000010123178: pop     esi
 * 0000000010123179: pop     ebp
 * 000000001012317A: retn    4
 * 0000000010199DE1: mov     ecx, [ebp+4]
 * 0000000010199DE4: mov     edx, 2A3h
 * 0000000010199DE9: push    esi; void *
 * 0000000010199DEA: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 0000000010199DEF: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010199DF4: jmp     loc_10123176
 */
