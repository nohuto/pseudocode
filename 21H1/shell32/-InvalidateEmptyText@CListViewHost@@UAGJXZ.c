/*
 * XREFs of ?InvalidateEmptyText@CListViewHost@@UAGJXZ @ 0x6996C8C0
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?InvalidateEmptyText@CListViewHost@@UAGJXZ @ 0x6996C8C0
 * Reason: Hex-Rays returned no pseudocode for 0x6996C8C0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006996C8C0: mov     edi, edi
 * 000000006996C8C2: push    ebp; lParam
 * 000000006996C8C3: mov     ebp, esp
 * 000000006996C8C5: mov     eax, [ebp+this]
 * 000000006996C8C8: push    0
 * 000000006996C8CA: push    0; wParam
 * 000000006996C8CC: push    1054h; Msg
 * 000000006996C8D1: push    dword ptr [eax+1C0h]; hWnd
 * 000000006996C8D7: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 000000006996C8DD: xor     eax, eax
 * 000000006996C8DF: pop     ebp
 * 000000006996C8E0: retn    4
 */
