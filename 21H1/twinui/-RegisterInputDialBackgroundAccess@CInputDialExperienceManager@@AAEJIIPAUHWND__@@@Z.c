/*
 * XREFs of ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AAEJIIPAUHWND__@@@Z @ 0x10105791
 * Callers:
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z @ 0x1028ECE1 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AAEJ_N_K@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AAEJIIPAUHWND__@@@Z @ 0x10105791
 * Reason: Hex-Rays returned no pseudocode for 0x10105791
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010105791: mov     edi, edi
 * 0000000010105793: push    ebp; unsigned int
 * 0000000010105794: mov     ebp, esp
 * 0000000010105796: push    esi; void *
 * 0000000010105797: push    offset aRegisterinputd; "RegisterInputDialBackgroundAccess"
 * 000000001010579C: push    776h; char
 * 00000000101057A1: push    offset aNa; "na"
 * 00000000101057A6: mov     esi, offset aShellTwinuiInp_2; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000101057AB: push    esi; char *
 * 00000000101057AC: call    ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ; InputDial::InputDialTraceProvider::Info(char const *,char const *,uint,char const *,...)
 * 00000000101057B1: add     esp, 10h
 * 00000000101057B4: push    [ebp+arg_8]
 * 00000000101057B7: push    2EEh
 * 00000000101057BC: push    0
 * 00000000101057BE: call    ds:__imp__AcquireInteractiveControlBackgroundAccess@12; AcquireInteractiveControlBackgroundAccess(x,x,x)
 * 00000000101057C4: test    eax, eax
 * 00000000101057C6: jz      loc_1019196C
 * 00000000101057CC: xor     eax, eax
 * 00000000101057CE: pop     esi
 * 00000000101057CF: pop     ebp
 * 00000000101057D0: retn    0Ch
 * 000000001019196C: mov     ecx, [ebp+4]
 * 000000001019196F: mov     edx, 777h
 * 0000000010191974: push    esi; this
 * 0000000010191975: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 000000001019197A: jmp     loc_101057CE
 */
