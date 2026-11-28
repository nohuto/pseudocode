/*
 * XREFs of ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z @ 0x69A34C30
 * Callers:
 *     <none>
 * Callees:
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 *     ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z @ 0x69A31B06 (-_LockCurrentDrive@CCDBurn@@AAEJHH@Z.c)
 *     ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z @ 0x69A3512D (-s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z @ 0x69A34C30
 * Reason: Hex-Rays returned no pseudocode for 0x69A34C30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A34C30: mov     edi, edi
 * 0000000069A34C32: push    ebp; int
 * 0000000069A34C33: mov     ebp, esp
 * 0000000069A34C35: mov     edx, [ebp+arg_4]
 * 0000000069A34C38: mov     eax, edx
 * 0000000069A34C3A: push    ebx; unsigned int
 * 0000000069A34C3B: sub     eax, 11h
 * 0000000069A34C3E: jz      short loc_69A34C8C
 * 0000000069A34C40: mov     ecx, [ebp+arg_0]
 * 0000000069A34C43: sub     eax, 5
 * 0000000069A34C46: jz      short loc_69A34C6F
 * 0000000069A34C48: sub     eax, 6Ch ; 'l'
 * 0000000069A34C4B: jnz     short loc_69A34C60
 * 0000000069A34C4D: push    eax; hWnd
 * 0000000069A34C4E: mov     edx, offset ?_WizSubclassProc@CCDBurn@@CGJPAUHWND__@@IIJIK@Z; CCDBurn::_WizSubclassProc(HWND__ *,uint,uint,long,uint,ulong)
 * 0000000069A34C53: call    _RemoveWindowSubclass@12; RemoveWindowSubclass(x,x,x)
 * 0000000069A34C58: mov     ecx, [ebp+arg_0]
 * 0000000069A34C5B: mov     edx, 82h
 * 0000000069A34C60: push    [ebp+uMsg]; uMsg
 * 0000000069A34C63: push    [ebp+hWnd]; hWnd
 * 0000000069A34C66: call    _DefSubclassProc@16; DefSubclassProc(x,x,x,x)
 * 0000000069A34C6B: mov     ebx, eax
 * 0000000069A34C6D: jmp     short loc_69A34C97
 * 0000000069A34C6F: push    [ebp+uMsg]; HWND
 * 0000000069A34C72: push    16h
 * 0000000069A34C74: pop     edx
 * 0000000069A34C75: call    ?s_GetCDBurn@CCDBurn@@CGPAV1@PAUHWND__@@IJ@Z; CCDBurn::s_GetCDBurn(HWND__ *,uint,long)
 * 0000000069A34C7A: xor     ebx, ebx
 * 0000000069A34C7C: test    eax, eax
 * 0000000069A34C7E: jz      short loc_69A34C97
 * 0000000069A34C80: push    1; int
 * 0000000069A34C82: push    ebx; int
 * 0000000069A34C83: mov     ecx, eax; this
 * 0000000069A34C85: call    ?_LockCurrentDrive@CCDBurn@@AAEJHH@Z; CCDBurn::_LockCurrentDrive(int,int)
 * 0000000069A34C8A: jmp     short loc_69A34C97
 * 0000000069A34C8C: xor     ebx, ebx
 * 0000000069A34C8E: cmp     ?s_fDriveInUse@CCDBurn@@0HA, ebx; int CCDBurn::s_fDriveInUse
 * 0000000069A34C94: setz    bl
 * 0000000069A34C97: mov     eax, ebx
 * 0000000069A34C99: pop     ebx
 * 0000000069A34C9A: pop     ebp
 * 0000000069A34C9B: retn    18h
 */
