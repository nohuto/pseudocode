/*
 * XREFs of ?InvokeCharms@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8300
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?InvokeCharms@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8300
 * Reason: Hex-Rays returned no pseudocode for 0x101E8300
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E8300: mov     edi, edi
 * 00000000101E8302: push    ebp; char *
 * 00000000101E8303: mov     ebp, esp
 * 00000000101E8305: mov     eax, [ebp+arg_4]
 * 00000000101E8308: push    esi; unsigned int
 * 00000000101E8309: push    eax
 * 00000000101E830A: mov     ecx, [eax]
 * 00000000101E830C: mov     esi, [ecx+98h]
 * 00000000101E8312: mov     ecx, esi; this
 * 00000000101E8314: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101E831A: call    esi
 * 00000000101E831C: mov     esi, eax
 * 00000000101E831E: test    esi, esi
 * 00000000101E8320: jns     short loc_101E8333
 * 00000000101E8322: mov     ecx, [ebp+4]
 * 00000000101E8325: push    esi; void *
 * 00000000101E8326: push    offset aShellTwinuiChr; "shell\\twinui\\chromecontrols\\lib\\chr"...
 * 00000000101E832B: push    45h ; 'E'
 * 00000000101E832D: pop     edx
 * 00000000101E832E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101E8333: mov     eax, esi
 * 00000000101E8335: pop     esi
 * 00000000101E8336: pop     ebp
 * 00000000101E8337: retn    0Ch
 */
