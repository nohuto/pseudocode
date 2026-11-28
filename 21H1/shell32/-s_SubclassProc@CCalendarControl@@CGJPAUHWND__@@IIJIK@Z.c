/*
 * XREFs of ?s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69A23110
 * Callers:
 *     <none>
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_OnFocus@CCalendarControl@@AAEXH@Z @ 0x69A22A89 (-_OnFocus@CCalendarControl@@AAEXH@Z.c)
 *     ?_OnKeyDown@CCalendarControl@@AAEJIJ@Z @ 0x69A22AB2 (-_OnKeyDown@CCalendarControl@@AAEJIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z @ 0x69A23110
 * Reason: Hex-Rays returned no pseudocode for 0x69A23110
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A23110: mov     edi, edi
 * 0000000069A23112: push    ebp; lParam
 * 0000000069A23113: mov     ebp, esp
 * 0000000069A23115: push    esi; uIdSubclass
 * 0000000069A23116: mov     esi, [ebp+arg_4]
 * 0000000069A23119: push    edi; wParam
 * 0000000069A2311A: mov     edi, [ebp+hWnd]
 * 0000000069A2311D: cmp     esi, 2
 * 0000000069A23120: jz      short loc_69A23194
 * 0000000069A23122: cmp     esi, 6
 * 0000000069A23125: jbe     loc_69A231AD
 * 0000000069A2312B: cmp     esi, 8
 * 0000000069A2312E: jbe     short loc_69A23175
 * 0000000069A23130: cmp     esi, 87h
 * 0000000069A23136: jz      short loc_69A23170
 * 0000000069A23138: cmp     esi, 100h
 * 0000000069A2313E: jz      short loc_69A23160
 * 0000000069A23140: cmp     esi, 102h
 * 0000000069A23146: jnz     short loc_69A231AD
 * 0000000069A23148: movzx   eax, di
 * 0000000069A2314B: mov     ecx, eax
 * 0000000069A2314D: cmp     ecx, 9
 * 0000000069A23150: jz      short loc_69A2315C
 * 0000000069A23152: cmp     ecx, 0Dh
 * 0000000069A23155: jz      short loc_69A2315C
 * 0000000069A23157: cmp     eax, 1Bh
 * 0000000069A2315A: jnz     short loc_69A231AD
 * 0000000069A2315C: xor     eax, eax
 * 0000000069A2315E: jmp     short loc_69A231BB
 * 0000000069A23160: push    [ebp+uMsg]; int
 * 0000000069A23163: mov     ecx, [ebp+arg_14]; this
 * 0000000069A23166: push    [ebp+hWnd]; unsigned int
 * 0000000069A23169: call    ?_OnKeyDown@CCalendarControl@@AAEJIJ@Z; CCalendarControl::_OnKeyDown(uint,long)
 * 0000000069A2316E: jmp     short loc_69A231BB
 * 0000000069A23170: push    4
 * 0000000069A23172: pop     eax
 * 0000000069A23173: jmp     short loc_69A231BB
 * 0000000069A23175: mov     ecx, [ebp+arg_14]; this
 * 0000000069A23178: cmp     dword ptr [ecx+48h], 1
 * 0000000069A2317C: jz      short loc_69A231AD
 * 0000000069A2317E: cmp     dword ptr [ecx+48h], 0
 * 0000000069A23182: jz      short loc_69A231AD
 * 0000000069A23184: xor     eax, eax
 * 0000000069A23186: cmp     esi, 7
 * 0000000069A23189: setz    al
 * 0000000069A2318C: push    eax; int
 * 0000000069A2318D: call    ?_OnFocus@CCalendarControl@@AAEXH@Z; CCalendarControl::_OnFocus(int)
 * 0000000069A23192: jmp     short loc_69A231AD
 * 0000000069A23194: mov     ecx, [ebp+arg_0]
 * 0000000069A23197: mov     edx, offset ?s_SubclassProc@CCalendarControl@@CGJPAUHWND__@@IIJIK@Z; CCalendarControl::s_SubclassProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069A2319C: push    100h; hWnd
 * 0000000069A231A1: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 0000000069A231A6: mov     eax, [ebp+arg_14]
 * 0000000069A231A9: and     dword ptr [eax+40h], 0
 * 0000000069A231AD: push    [ebp+uMsg]; uMsg
 * 0000000069A231B0: mov     ecx, [ebp+arg_0]
 * 0000000069A231B3: mov     edx, esi
 * 0000000069A231B5: push    edi; hWnd
 * 0000000069A231B6: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069A231BB: pop     edi
 * 0000000069A231BC: pop     esi
 * 0000000069A231BD: pop     ebp
 * 0000000069A231BE: retn    18h
 */
