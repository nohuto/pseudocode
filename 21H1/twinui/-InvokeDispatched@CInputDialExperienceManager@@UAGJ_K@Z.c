/*
 * XREFs of ?InvokeDispatched@CInputDialExperienceManager@@UAGJ_K@Z @ 0x1028EDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z @ 0x102A6EC2 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?InvokeDispatched@CInputDialExperienceManager@@UAGJ_K@Z @ 0x1028EDC0
 * Reason: Hex-Rays returned no pseudocode for 0x1028EDC0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001028EDC0: mov     edi, edi
 * 000000001028EDC2: push    ebp; char *
 * 000000001028EDC3: mov     ebp, esp
 * 000000001028EDC5: push    esi; unsigned int
 * 000000001028EDC6: push    dword ptr [ebp+arg_4+4]
 * 000000001028EDC9: mov     esi, offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 000000001028EDCE: push    dword ptr [ebp+arg_4]
 * 000000001028EDD1: push    offset aInteractiveFoc; "Interactive focus set to 0x%08x"
 * 000000001028EDD6: push    244h; char
 * 000000001028EDDB: push    offset aNa; "na"
 * 000000001028EDE0: push    esi; char *
 * 000000001028EDE1: call    ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ; InputDial::InputDialTraceProvider::Info(char const *,char const *,uint,char const *,...)
 * 000000001028EDE6: mov     ecx, dword ptr [ebp+arg_4]
 * 000000001028EDE9: add     esp, 18h
 * 000000001028EDEC: call    ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SGJPAUHWND__@@@Z; InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(HWND__ *)
 * 000000001028EDF1: test    eax, eax
 * 000000001028EDF3: jns     short loc_1028EE04
 * 000000001028EDF5: mov     ecx, [ebp+4]
 * 000000001028EDF8: mov     edx, 245h
 * 000000001028EDFD: push    eax; void *
 * 000000001028EDFE: push    esi; this
 * 000000001028EDFF: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001028EE04: xor     eax, eax
 * 000000001028EE06: pop     esi
 * 000000001028EE07: pop     ebp
 * 000000001028EE08: retn    0Ch
 */
