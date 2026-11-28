/*
 * XREFs of ?s_MouseProc@CPropertyControlBase@@CGJHIJ@Z @ 0x69BE86F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MouseProc@CPropertyControlBase@@AAEJHIPAUtagMOUSEHOOKSTRUCTEX@@@Z @ 0x69BE7E3C (-_MouseProc@CPropertyControlBase@@AAEJHIPAUtagMOUSEHOOKSTRUCTEX@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_MouseProc@CPropertyControlBase@@CGJHIJ@Z @ 0x69BE86F0
 * Reason: Hex-Rays returned no pseudocode for 0x69BE86F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BE86F0: mov     edi, edi
 * 0000000069BE86F2: push    ebp; lParam
 * 0000000069BE86F3: mov     ebp, esp
 * 0000000069BE86F5: mov     eax, [ebp+nCode]
 * 0000000069BE86F8: test    eax, eax
 * 0000000069BE86FA: js      short loc_69BE8713
 * 0000000069BE86FC: cmp     ?s_pHookedControl@CPropertyControlBase@@0PAV1@A, 0; CPropertyControlBase * CPropertyControlBase::s_pHookedControl
 * 0000000069BE8703: jz      short loc_69BE8713
 * 0000000069BE8705: push    dword ptr [ebp+wParam+4]; struct tagMOUSEHOOKSTRUCTEX *
 * 0000000069BE8708: push    dword ptr [ebp+wParam]; unsigned int
 * 0000000069BE870B: push    eax; int
 * 0000000069BE870C: call    ?_MouseProc@CPropertyControlBase@@AAEJHIPAUtagMOUSEHOOKSTRUCTEX@@@Z; CPropertyControlBase::_MouseProc(int,uint,tagMOUSEHOOKSTRUCTEX *)
 * 0000000069BE8711: jmp     short loc_69BE8726
 * 0000000069BE8713: push    dword ptr [ebp+wParam+4]
 * 0000000069BE8716: push    dword ptr [ebp+wParam]; wParam
 * 0000000069BE8719: push    eax; nCode
 * 0000000069BE871A: push    ?s_hControlMouseHook@CPropertyControlBase@@0PAUHHOOK__@@A; hhk
 * 0000000069BE8720: call    ds:__imp__CallNextHookEx@16; CallNextHookEx(x,x,x,x)
 * 0000000069BE8726: pop     ebp
 * 0000000069BE8727: retn    0Ch
 */
