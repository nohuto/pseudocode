/*
 * XREFs of ?GetWindow@CAppInstanceView@@UAGJPAPAUHWND__@@@Z @ 0x1030C5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetWindow@CAppInstanceView@@UAGJPAPAUHWND__@@@Z @ 0x1030C5F0
 * Reason: Hex-Rays returned no pseudocode for 0x1030C5F0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001030C5F0: mov     edi, edi
 * 000000001030C5F2: push    ebp; char *
 * 000000001030C5F3: mov     ebp, esp
 * 000000001030C5F5: mov     ecx, [ebp+arg_4]
 * 000000001030C5F8: mov     eax, [ebp+this]
 * 000000001030C5FB: push    esi; unsigned int
 * 000000001030C5FC: and     dword ptr [ecx], 0
 * 000000001030C5FF: mov     edx, [eax+98h]
 * 000000001030C605: test    edx, edx
 * 000000001030C607: jnz     short loc_1030C620
 * 000000001030C609: mov     eax, [eax+60h]
 * 000000001030C60C: test    eax, eax
 * 000000001030C60E: jnz     short loc_1030C617
 * 000000001030C610: mov     eax, 80070015h
 * 000000001030C615: jmp     short loc_1030C61B
 * 000000001030C617: mov     [ecx], eax
 * 000000001030C619: xor     eax, eax
 * 000000001030C61B: pop     esi
 * 000000001030C61C: pop     ebp
 * 000000001030C61D: retn    8
 * 000000001030C620: mov     eax, [edx]
 * 000000001030C622: push    ecx
 * 000000001030C623: push    edx
 * 000000001030C624: mov     esi, [eax+10h]
 * 000000001030C627: mov     ecx, esi; this
 * 000000001030C629: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001030C62F: call    esi
 * 000000001030C631: mov     esi, eax
 * 000000001030C633: test    esi, esi
 * 000000001030C635: jns     short loc_1030C619
 * 000000001030C637: mov     ecx, [ebp+4]
 * 000000001030C63A: push    esi; void *
 * 000000001030C63B: push    offset aShellTwinuiPic_0; "shell\\twinui\\picker\\apptoapp\\appins"...
 * 000000001030C640: push    48h ; 'H'
 * 000000001030C642: pop     edx
 * 000000001030C643: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001030C648: mov     eax, esi
 * 000000001030C64A: jmp     short loc_1030C61B
 */
