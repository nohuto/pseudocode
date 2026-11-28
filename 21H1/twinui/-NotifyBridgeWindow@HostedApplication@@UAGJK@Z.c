/*
 * XREFs of ?NotifyBridgeWindow@HostedApplication@@UAGJK@Z @ 0x101B96E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?NotifyBridgeWindow@HostedApplication@@UAGJK@Z @ 0x101B96E0
 * Reason: Hex-Rays returned no pseudocode for 0x101B96E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B96E0: mov     edi, edi
 * 00000000101B96E2: push    ebp; void *
 * 00000000101B96E3: mov     ebp, esp
 * 00000000101B96E5: mov     eax, [ebp+this]
 * 00000000101B96E8: push    0
 * 00000000101B96EA: push    dword ptr [ebp+wParam]; wParam
 * 00000000101B96ED: push    419h; Msg
 * 00000000101B96F2: push    dword ptr [eax+20h]; hWnd
 * 00000000101B96F5: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000101B96FB: test    eax, eax
 * 00000000101B96FD: jnz     short loc_101B9713
 * 00000000101B96FF: mov     ecx, [ebp+4]
 * 00000000101B9702: mov     edx, 5CBh
 * 00000000101B9707: push    offset aShellTwinuiApp_2; "shell\\twinui\\applicationhost\\hosteda"...
 * 00000000101B970C: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 00000000101B9711: jmp     short loc_101B9715
 * 00000000101B9713: xor     eax, eax
 * 00000000101B9715: pop     ebp
 * 00000000101B9716: retn    8
 */
