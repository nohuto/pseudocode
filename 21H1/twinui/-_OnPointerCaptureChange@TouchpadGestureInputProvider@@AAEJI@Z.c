/*
 * XREFs of ?_OnPointerCaptureChange@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D41
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z @ 0x1011BC10 (-v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_OnPointerCaptureChange@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D41
 * Reason: Hex-Rays returned no pseudocode for 0x103B9D41
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B9D41: mov     edi, edi
 * 00000000103B9D43: push    ebp; char *
 * 00000000103B9D44: mov     ebp, esp
 * 00000000103B9D46: and     dword ptr [ecx+1Ch], 0
 * 00000000103B9D4A: push    esi; unsigned int
 * 00000000103B9D4B: push    dword ptr [ecx+18h]
 * 00000000103B9D4E: call    ds:__imp__StopInteractionContext@4; StopInteractionContext(x)
 * 00000000103B9D54: mov     esi, eax
 * 00000000103B9D56: test    esi, esi
 * 00000000103B9D58: jns     short loc_103B9D6D
 * 00000000103B9D5A: mov     ecx, [ebp+4]
 * 00000000103B9D5D: mov     edx, 0B0h
 * 00000000103B9D62: push    esi; void *
 * 00000000103B9D63: push    offset aShellTwinuiTou; "shell\\twinui\\touchpadgestureprovider"...
 * 00000000103B9D68: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B9D6D: mov     eax, esi
 * 00000000103B9D6F: pop     esi
 * 00000000103B9D70: pop     ebp
 * 00000000103B9D71: retn    4
 */
