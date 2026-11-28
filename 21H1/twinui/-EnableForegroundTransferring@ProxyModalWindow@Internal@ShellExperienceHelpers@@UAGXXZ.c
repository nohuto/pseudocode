/*
 * XREFs of ?EnableForegroundTransferring@ProxyModalWindow@Internal@ShellExperienceHelpers@@UAGXXZ @ 0x102CC970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?EnableForegroundTransferring@ProxyModalWindow@Internal@ShellExperienceHelpers@@UAGXXZ @ 0x102CC970
 * Reason: Hex-Rays returned no pseudocode for 0x102CC970
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102CC970: mov     edi, edi
 * 00000000102CC972: push    ebp; lParam
 * 00000000102CC973: mov     ebp, esp
 * 00000000102CC975: mov     edx, [ebp+this]
 * 00000000102CC978: xor     ecx, ecx
 * 00000000102CC97A: inc     ecx
 * 00000000102CC97B: lea     eax, [edx+28h]
 * 00000000102CC97E: xchg    ecx, [eax]
 * 00000000102CC980: push    0
 * 00000000102CC982: push    0; wParam
 * 00000000102CC984: push    dword ptr [edx+2Ch]; Msg
 * 00000000102CC987: push    dword ptr [edx-4]; hWnd
 * 00000000102CC98A: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000102CC990: pop     ebp
 * 00000000102CC991: retn    4
 */
