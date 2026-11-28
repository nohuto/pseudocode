/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z @ 0x1023C812 (-AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023E2D0 (-ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ViewGainedForeground@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EB20
 * Reason: Hex-Rays returned no pseudocode for 0x1023EB20
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023EB20: mov     edi, edi
 * 000000001023EB22: push    ebp; char *
 * 000000001023EB23: mov     ebp, esp
 * 000000001023EB25: push    esi; unsigned int
 * 000000001023EB26: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023EB29: mov     esi, [ebp+this]
 * 000000001023EB2C: mov     ecx, esi; this
 * 000000001023EB2E: call    ?ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z; BadgeWindowController::ShouldAttachToView(IApplicationView *)
 * 000000001023EB33: test    al, al
 * 000000001023EB35: jz      short loc_1023EB74
 * 000000001023EB37: push    [ebp+arg_4]; struct IApplicationView *
 * 000000001023EB3A: mov     ecx, esi; this
 * 000000001023EB3C: call    ?AttachToView@BadgeWindowController@@AAEJPAUIApplicationView@@@Z; BadgeWindowController::AttachToView(IApplicationView *)
 * 000000001023EB41: test    eax, eax
 * 000000001023EB43: jns     short loc_1023EB5A
 * 000000001023EB45: mov     ecx, [ebp+4]
 * 000000001023EB48: mov     edx, 87h
 * 000000001023EB4D: push    eax; void *
 * 000000001023EB4E: push    offset aShellTwinuiEnt_2; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 000000001023EB53: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001023EB58: jmp     short loc_1023EB74
 * 000000001023EB5A: mov     ecx, [esi+0E8h]
 * 000000001023EB60: test    ecx, ecx
 * 000000001023EB62: jz      short loc_1023EB74
 * 000000001023EB64: mov     eax, [ecx]
 * 000000001023EB66: push    ecx
 * 000000001023EB67: mov     esi, [eax+0Ch]
 * 000000001023EB6A: mov     ecx, esi; this
 * 000000001023EB6C: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001023EB72: call    esi
 * 000000001023EB74: pop     esi
 * 000000001023EB75: pop     ebp
 * 000000001023EB76: retn    8
 */
