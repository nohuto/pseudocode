/*
 * XREFs of ?HandleSwitchToView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EC250
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?HandleSwitchToView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x101EC250
 * Reason: Hex-Rays returned no pseudocode for 0x101EC250
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101EC250: mov     edi, edi
 * 00000000101EC252: push    ebp; char *
 * 00000000101EC253: mov     ebp, esp
 * 00000000101EC255: mov     eax, [ebp+arg_4]
 * 00000000101EC258: push    esi; unsigned int
 * 00000000101EC259: push    eax
 * 00000000101EC25A: mov     ecx, [eax]
 * 00000000101EC25C: mov     esi, [ecx+1Ch]
 * 00000000101EC25F: mov     ecx, esi; this
 * 00000000101EC261: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101EC267: call    esi
 * 00000000101EC269: mov     esi, eax
 * 00000000101EC26B: test    esi, esi
 * 00000000101EC26D: jns     short loc_101EC282
 * 00000000101EC26F: mov     ecx, [ebp+4]
 * 00000000101EC272: mov     edx, 294h
 * 00000000101EC277: push    esi; void *
 * 00000000101EC278: push    offset aShellTwinuiCom_3; "shell\\twinui\\compactoverlay\\lib\\pos"...
 * 00000000101EC27D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101EC282: mov     eax, esi
 * 00000000101EC284: pop     esi
 * 00000000101EC285: pop     ebp
 * 00000000101EC286: retn    8
 */
