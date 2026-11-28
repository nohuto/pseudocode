/*
 * XREFs of ?GetHostedApplicationId@CAppInstanceView@@UAGJPAPAG@Z @ 0x1030B6D0
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z @ 0x1030DEE0 (-OnHostedApplicationTerminated@CAppInstanceView@@UAGXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z @ 0x10310B5C (-_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetHostedApplicationId@CAppInstanceView@@UAGJPAPAG@Z @ 0x1030B6D0
 * Reason: Hex-Rays returned no pseudocode for 0x1030B6D0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001030B6D0: mov     edi, edi
 * 000000001030B6D2: push    ebp; char *
 * 000000001030B6D3: mov     ebp, esp
 * 000000001030B6D5: mov     eax, [ebp+this]
 * 000000001030B6D8: mov     edx, [ebp+arg_4]
 * 000000001030B6DB: push    esi; unsigned int
 * 000000001030B6DC: mov     ecx, [eax+68h]
 * 000000001030B6DF: call    ?_GetAppID@@YGJPAUIShellFolder@@PAPAG@Z; _GetAppID(IShellFolder *,ushort * *)
 * 000000001030B6E4: mov     esi, eax
 * 000000001030B6E6: test    esi, esi
 * 000000001030B6E8: jns     short loc_1030B701
 * 000000001030B6EA: mov     ecx, [ebp+4]
 * 000000001030B6ED: mov     edx, 360h
 * 000000001030B6F2: push    esi; void *
 * 000000001030B6F3: push    offset aShellTwinuiPic_0; "shell\\twinui\\picker\\apptoapp\\appins"...
 * 000000001030B6F8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001030B6FD: mov     eax, esi
 * 000000001030B6FF: jmp     short loc_1030B703
 * 000000001030B701: xor     eax, eax
 * 000000001030B703: pop     esi
 * 000000001030B704: pop     ebp
 * 000000001030B705: retn    8
 */
