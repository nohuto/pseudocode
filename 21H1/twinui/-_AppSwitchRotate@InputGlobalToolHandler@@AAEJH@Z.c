/*
 * XREFs of ?_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z @ 0x102A85EA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ @ 0x102A8073 (-IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z @ 0x102A853E (-_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z @ 0x102A92A4 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_AppSwitchRotate@InputGlobalToolHandler@@AAEJH@Z @ 0x102A85EA
 * Reason: Hex-Rays returned no pseudocode for 0x102A85EA
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102A85EA: mov     edi, edi
 * 00000000102A85EC: push    ebp; char *
 * 00000000102A85ED: mov     ebp, esp
 * 00000000102A85EF: mov     edx, [ebp+arg_0]
 * 00000000102A85F2: push    esi; unsigned __int16
 * 00000000102A85F3: test    edx, edx
 * 00000000102A85F5: jnz     short loc_102A8613
 * 00000000102A85F7: mov     esi, 80070057h
 * 00000000102A85FC: mov     edx, 43Fh
 * 00000000102A8601: mov     ecx, [ebp+4]; this
 * 00000000102A8604: push    esi; void *
 * 00000000102A8605: push    offset aShellTwinuiInp_4; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000102A860A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102A860F: mov     eax, esi
 * 00000000102A8611: jmp     short loc_102A8652
 * 00000000102A8613: call    ?IsTaskViewVisible@InputGlobalToolHandler@@QBE_NXZ; InputGlobalToolHandler::IsTaskViewVisible(void)
 * 00000000102A8618: test    al, al
 * 00000000102A861A: jz      short loc_102A863C
 * 00000000102A861C: xor     ecx, ecx
 * 00000000102A861E: test    edx, edx
 * 00000000102A8620: setnle  cl
 * 00000000102A8623: lea     ecx, ds:25h[ecx*2]
 * 00000000102A862A: call    ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CGJG@Z; InputGlobalToolHandler::_SendKeyboardVirtualKey(ushort)
 * 00000000102A862F: mov     esi, eax
 * 00000000102A8631: test    esi, esi
 * 00000000102A8633: jns     short loc_102A8650
 * 00000000102A8635: mov     edx, 442h
 * 00000000102A863A: jmp     short loc_102A8601
 * 00000000102A863C: push    1; bool
 * 00000000102A863E: call    ?_AppSwitch@InputGlobalToolHandler@@AAEJ_N@Z; InputGlobalToolHandler::_AppSwitch(bool)
 * 00000000102A8643: mov     esi, eax
 * 00000000102A8645: test    esi, esi
 * 00000000102A8647: jns     short loc_102A8650
 * 00000000102A8649: mov     edx, 446h
 * 00000000102A864E: jmp     short loc_102A8601
 * 00000000102A8650: xor     eax, eax
 * 00000000102A8652: pop     esi
 * 00000000102A8653: pop     ebp
 * 00000000102A8654: retn    4
 */
