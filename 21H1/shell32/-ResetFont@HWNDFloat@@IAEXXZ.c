/*
 * XREFs of ?ResetFont@HWNDFloat@@IAEXXZ @ 0x698C88F9
 * Callers:
 *     ?OnDestroy@HWNDFloat@@UAEXXZ @ 0x698C88C0 (-OnDestroy@HWNDFloat@@UAEXXZ.c)
 *     ?OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D1BF0 (-OnPropertyChanged@HWNDFloat@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?ResetFont@HWNDFloat@@IAEXXZ @ 0x698C88F9
 * Reason: Hex-Rays returned no pseudocode for 0x698C88F9
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698C88F9: mov     edi, edi
 * 00000000698C88FB: push    esi; lParam
 * 00000000698C88FC: mov     esi, ecx
 * 00000000698C88FE: mov     eax, [esi+0B8h]
 * 00000000698C8904: test    eax, eax
 * 00000000698C8906: jz      short loc_698C8924
 * 00000000698C8908: mov     ecx, [esi+88h]
 * 00000000698C890E: test    ecx, ecx
 * 00000000698C8910: jnz     loc_699DC5AB
 * 00000000698C8916: push    eax; ho
 * 00000000698C8917: call    ds:__imp__DeleteObject@4; DeleteObject(x)
 * 00000000698C891D: and     dword ptr [esi+0B8h], 0
 * 00000000698C8924: pop     esi
 * 00000000698C8925: retn
 * 00000000699DC5AB: push    0
 * 00000000699DC5AD: push    0; wParam
 * 00000000699DC5AF: push    30h ; '0'; Msg
 * 00000000699DC5B1: push    ecx; hWnd
 * 00000000699DC5B2: call    ds:__imp__SendMessageW@16; SendMessageW(x,x,x,x)
 * 00000000699DC5B8: mov     eax, [esi+0B8h]
 * 00000000699DC5BE: jmp     loc_698C8916
 */
