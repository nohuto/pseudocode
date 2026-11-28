/*
 * XREFs of ?_RemoveCompletion@CAutoComplete@@IAEXXZ @ 0x698EED9D
 * Callers:
 *     ?_GetEditText@CAutoComplete@@IAEXXZ @ 0x698EECB1 (-_GetEditText@CAutoComplete@@IAEXXZ.c)
 *     ?Show@CAutoComplete@@UAGJH@Z @ 0x69BA11A0 (-Show@CAutoComplete@@UAGJH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_RemoveCompletion@CAutoComplete@@IAEXXZ @ 0x698EED9D
 * Reason: Hex-Rays returned no pseudocode for 0x698EED9D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698EED9D: mov     edi, edi
 * 00000000698EED9F: push    esi; lParam
 * 00000000698EEDA0: mov     esi, ecx
 * 00000000698EEDA2: test    byte ptr [esi+484h], 8
 * 00000000698EEDA9: jnz     loc_699FA28F
 * 00000000698EEDAF: pop     esi
 * 00000000698EEDB0: retn
 * 00000000699FA28F: push    offset pszSubIdList
 * 00000000699FA294: push    0; wParam
 * 00000000699FA296: push    0C2h; Msg
 * 00000000699FA29B: push    dword ptr [esi+43Ch]; hWnd
 * 00000000699FA2A1: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000699FA2A7: and     dword ptr [esi+484h], 0FFFFFFF7h
 * 00000000699FA2AE: pop     esi
 * 00000000699FA2AF: retn
 */
