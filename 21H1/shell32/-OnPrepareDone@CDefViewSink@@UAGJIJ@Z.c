/*
 * XREFs of ?OnPrepareDone@CDefViewSink@@UAGJIJ@Z @ 0x69964620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?OnPrepareDone@CDefViewSink@@UAGJIJ@Z @ 0x69964620
 * Reason: Hex-Rays returned no pseudocode for 0x69964620
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069964620: mov     edi, edi
 * 0000000069964622: push    ebp; lParam
 * 0000000069964623: mov     ebp, esp
 * 0000000069964625: mov     eax, dword ptr [ebp+wParam]
 * 0000000069964628: cmp     dword ptr [eax+0Ch], 0
 * 000000006996462C: jz      short loc_69964640
 * 000000006996462E: push    [ebp+arg_8]
 * 0000000069964631: push    eax; wParam
 * 0000000069964632: push    4ADh; Msg
 * 0000000069964637: push    dword ptr [eax+0Ch]; hWnd
 * 000000006996463A: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069964640: xor     eax, eax
 * 0000000069964642: pop     ebp
 * 0000000069964643: retn    0Ch
 */
