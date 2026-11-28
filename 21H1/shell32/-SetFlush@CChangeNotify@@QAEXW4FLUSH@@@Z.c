/*
 * XREFs of ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552 (-_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z.c)
 *     ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331 (-Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Flush@CCollapsingClient@@QAEJH@Z @ 0x69AB3490 (-Flush@CCollapsingClient@@QAEJH@Z.c)
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738
 * Reason: Hex-Rays returned no pseudocode for 0x69946738
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069946738: mov     edi, edi
 * 000000006994673A: push    ebp; lParam
 * 000000006994673B: mov     ebp, esp
 * 000000006994673D: mov     eax, [ebp+arg_0]
 * 0000000069946740: sub     eax, 1
 * 0000000069946743: jz      short loc_6994675E
 * 0000000069946745: sub     eax, 1
 * 0000000069946748: jz      short loc_6994677E
 * 000000006994674A: sub     eax, 1
 * 000000006994674D: jz      short loc_699467AF
 * 000000006994674F: sub     eax, 1
 * 0000000069946752: jz      short loc_6994675E
 * 0000000069946754: sub     eax, 1
 * 0000000069946757: jz      short loc_6994679B
 * 0000000069946759: sub     eax, 1
 * 000000006994675C: jnz     short loc_69946797
 * 000000006994675E: xor     edx, edx
 * 0000000069946760: xor     eax, eax
 * 0000000069946762: inc     edx
 * 0000000069946763: cmp     [ebp+arg_0], 6
 * 0000000069946767: push    0
 * 0000000069946769: setz    al
 * 000000006994676C: mov     [ecx+38h], edx
 * 000000006994676F: dec     eax
 * 0000000069946770: and     eax, 0FFFFFE0Ch
 * 0000000069946775: add     eax, 3E8h
 * 000000006994677A: push    eax
 * 000000006994677B: push    edx
 * 000000006994677C: jmp     short loc_6994678E
 * 000000006994677E: push    0; uElapse
 * 0000000069946780: mov     dword ptr [ecx+34h], 1
 * 0000000069946787: push    1F4h
 * 000000006994678C: push    2; nIDEvent
 * 000000006994678E: push    dword ptr [ecx+0Ch]; hWnd
 * 0000000069946791: call    ds:__imp__SetTimer@16; SetTimer(x,x,x,x)
 * 0000000069946797: pop     ebp
 * 0000000069946798: retn    4
 * 000000006994679B: push    0
 * 000000006994679D: push    0; wParam
 * 000000006994679F: push    404h; Msg
 * 00000000699467A4: push    dword ptr [ecx+0Ch]; hWnd
 * 00000000699467A7: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000699467AD: jmp     short loc_69946797
 * 00000000699467AF: push    0
 * 00000000699467B1: push    2710h
 * 00000000699467B6: jmp     short loc_6994678C
 */
