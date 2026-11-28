/*
 * XREFs of ?PostMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z @ 0x100A5920
 * Callers:
 *     ?UpdateWindowApplicationId@CImmersiveShellHookService@@EAGJPAUHWND__@@PBG@Z @ 0x100A58C0 (-UpdateWindowApplicationId@CImmersiveShellHookService@@EAGJPAUHWND__@@PBG@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z @ 0x100E8EE5 (-PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?PostMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z @ 0x100A5920
 * Reason: Hex-Rays returned no pseudocode for 0x100A5920
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A5920: mov     edi, edi
 * 00000000100A5922: push    ebp; lParam
 * 00000000100A5923: mov     ebp, esp
 * 00000000100A5925: push    dword ptr [ebp+wParam+4]
 * 00000000100A5928: mov     eax, [ebp+this]
 * 00000000100A592B: push    dword ptr [ebp+wParam]; wParam
 * 00000000100A592E: push    [ebp+Msg]; Msg
 * 00000000100A5931: push    dword ptr [eax+54h]; hWnd
 * 00000000100A5934: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000100A593A: xor     eax, eax
 * 00000000100A593C: pop     ebp
 * 00000000100A593D: retn    10h
 */
