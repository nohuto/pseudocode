/*
 * XREFs of ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690
 * Callers:
 *     <none>
 * Callees:
 *     ?DDE_HandleConnect@@YGPAUHDDEDATA__@@PAUHSZ__@@0@Z @ 0x69C6E581 (-DDE_HandleConnect@@YGPAUHDDEDATA__@@PAUHSZ__@@0@Z.c)
 *     ?DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z @ 0x69C6E5B2 (-DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z.c)
 *     ?DDE_HandleDisconnect@@YGXPAUHCONV__@@@Z @ 0x69C6E69E (-DDE_HandleDisconnect@@YGXPAUHCONV__@@@Z.c)
 *     ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z @ 0x69C6E6FF (-DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z.c)
 *     ?DDE_HandleWildConnects@@YGPAUHDDEDATA__@@XZ @ 0x69C6E7FF (-DDE_HandleWildConnects@@YGPAUHDDEDATA__@@XZ.c)
 *     ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C (-HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690
 * Reason: Hex-Rays returned no pseudocode for 0x6996B690
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006996B690: mov     edi, edi
 * 000000006996B692: push    ebp; HCONV
 * 000000006996B693: mov     ebp, esp
 * 000000006996B695: mov     eax, [ebp+wType]
 * 000000006996B698: mov     ecx, 8072h
 * 000000006996B69D: cmp     eax, ecx
 * 000000006996B69F: jbe     loc_69A09B4B
 * 000000006996B6A5: sub     eax, 8080h
 * 000000006996B6AA: jz      short loc_6996B6B5
 * 000000006996B6AC: sub     eax, 22h ; '"'
 * 000000006996B6AF: jnz     loc_69A09BD8
 * 000000006996B6B5: xor     eax, eax
 * 000000006996B6B7: pop     ebp
 * 000000006996B6B8: retn    20h ; ' '
 * 0000000069A09B4B: jz      short loc_69A09BCB
 * 0000000069A09B4D: sub     eax, 1062h
 * 0000000069A09B52: jz      short loc_69A09BBB
 * 0000000069A09B54: sub     eax, 104Eh
 * 0000000069A09B59: jz      short loc_69A09B94
 * 0000000069A09B5B: sub     eax, 32h ; '2'
 * 0000000069A09B5E: jz      short loc_69A09B8A
 * 0000000069A09B60: sub     eax, 1F2Eh
 * 0000000069A09B65: jz      short loc_69A09B80
 * 0000000069A09B67: sub     eax, 40h ; '@'
 * 0000000069A09B6A: jnz     loc_6996B6B5
 * 0000000069A09B70: mov     edx, [ebp+hConv]
 * 0000000069A09B73: mov     ecx, [ebp+hData]
 * 0000000069A09B76: call    ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z; HandleDDEExecute(HDDEDATA__ *,HCONV__ *)
 * 0000000069A09B7B: jmp     loc_6996B6B7
 * 0000000069A09B80: mov     eax, 8000h
 * 0000000069A09B85: jmp     loc_6996B6B7
 * 0000000069A09B8A: call    ?DDE_HandleWildConnects@@YGPAUHDDEDATA__@@XZ; DDE_HandleWildConnects(void)
 * 0000000069A09B8F: jmp     loc_6996B6B7
 * 0000000069A09B94: mov     eax, [ebp+hsz1]
 * 0000000069A09B97: cmp     eax, ?g_hszTopic@@3PAUHSZ__@@A; HSZ__ * g_hszTopic
 * 0000000069A09B9D: jz      short loc_69A09BAB
 * 0000000069A09B9F: cmp     eax, ?g_hszAppProps@@3PAUHSZ__@@A; HSZ__ * g_hszAppProps
 * 0000000069A09BA5: jnz     loc_6996B6B5
 * 0000000069A09BAB: mov     edx, [ebp+hConv]
 * 0000000069A09BAE: mov     ecx, [ebp+hsz2]
 * 0000000069A09BB1: call    ?DDE_HandleRequest@@YGPAUHDDEDATA__@@PAUHSZ__@@PAUHCONV__@@@Z; DDE_HandleRequest(HSZ__ *,HCONV__ *)
 * 0000000069A09BB6: jmp     loc_6996B6B7
 * 0000000069A09BBB: mov     edx, [ebp+hsz2]
 * 0000000069A09BBE: mov     ecx, [ebp+hsz1]
 * 0000000069A09BC1: call    ?DDE_HandleConnect@@YGPAUHDDEDATA__@@PAUHSZ__@@0@Z; DDE_HandleConnect(HSZ__ *,HSZ__ *)
 * 0000000069A09BC6: jmp     loc_6996B6B7
 * 0000000069A09BCB: mov     ecx, [ebp+hConv]
 * 0000000069A09BCE: call    ?DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z; DDE_HandleConnectConfirm(HCONV__ *)
 * 0000000069A09BD3: jmp     loc_6996B6B7
 * 0000000069A09BD8: sub     eax, 20h ; ' '
 * 0000000069A09BDB: jnz     loc_6996B6B5
 * 0000000069A09BE1: mov     ecx, [ebp+hConv]
 * 0000000069A09BE4: call    ?DDE_HandleDisconnect@@YGXPAUHCONV__@@@Z; DDE_HandleDisconnect(HCONV__ *)
 * 0000000069A09BE9: jmp     loc_6996B6B5
 */
