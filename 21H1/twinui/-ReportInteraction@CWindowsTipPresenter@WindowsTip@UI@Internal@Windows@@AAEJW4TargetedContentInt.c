/*
 * XREFs of ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x103999E4
 * Callers:
 *     ?Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notifications@35@@Z @ 0x103976F4 (-Dismiss@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4ToastDismissalReason@Notific.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReportInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJW4TargetedContentInteraction@TargetedContent@Services@5@@Z @ 0x103999E4
 * Reason: Hex-Rays returned no pseudocode for 0x103999E4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103999E4: mov     edi, edi
 * 00000000103999E6: push    ebp; char *
 * 00000000103999E7: mov     ebp, esp
 * 00000000103999E9: mov     eax, [ecx+4Ch]
 * 00000000103999EC: push    esi; unsigned int
 * 00000000103999ED: push    [ebp+arg_0]
 * 00000000103999F0: mov     ecx, [eax]
 * 00000000103999F2: push    eax
 * 00000000103999F3: mov     esi, [ecx+1Ch]
 * 00000000103999F6: mov     ecx, esi; this
 * 00000000103999F8: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103999FE: call    esi
 * 0000000010399A00: mov     esi, eax
 * 0000000010399A02: test    esi, esi
 * 0000000010399A04: jns     short loc_10399A1D
 * 0000000010399A06: mov     ecx, [ebp+4]
 * 0000000010399A09: mov     edx, 1DBh
 * 0000000010399A0E: push    esi; void *
 * 0000000010399A0F: push    offset aShellTwinuiSof_9; "shell\\twinui\\softlanding\\lib\\window"...
 * 0000000010399A14: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010399A19: mov     eax, esi
 * 0000000010399A1B: jmp     short loc_10399A1F
 * 0000000010399A1D: xor     eax, eax
 * 0000000010399A1F: pop     esi
 * 0000000010399A20: pop     ebp
 * 0000000010399A21: retn    4
 */
