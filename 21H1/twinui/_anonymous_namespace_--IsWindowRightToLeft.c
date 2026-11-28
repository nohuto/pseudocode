/*
 * XREFs of _anonymous_namespace_::IsWindowRightToLeft @ 0x102E2C50
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z @ 0x102FAF62 (-_TrySetSize@NotesManager@@AAEJABUViewInfo@1@ABUtagSIZE@@PAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

/*
 * Hex-Rays decompilation failed for _anonymous_namespace_::IsWindowRightToLeft @ 0x102E2C50
 * Reason: Hex-Rays returned no pseudocode for 0x102E2C50
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E2C50: mov     edi, edi
 * 00000000102E2C52: push    ebp; char *
 * 00000000102E2C53: mov     ebp, esp
 * 00000000102E2C55: push    esi; unsigned int
 * 00000000102E2C56: mov     esi, edx
 * 00000000102E2C58: mov     byte ptr [esi], 0
 * 00000000102E2C5B: call    _anonymous_namespace___WindowFromViewWrapper
 * 00000000102E2C60: test    eax, eax
 * 00000000102E2C62: jnz     short loc_102E2C80
 * 00000000102E2C64: mov     ecx, [ebp+4]
 * 00000000102E2C67: mov     esi, 80004005h
 * 00000000102E2C6C: push    esi; void *
 * 00000000102E2C6D: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E2C72: mov     edx, 4B0h
 * 00000000102E2C77: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102E2C7C: mov     eax, esi
 * 00000000102E2C7E: jmp     short loc_102E2C92
 * 00000000102E2C80: push    0FFFFFFECh; nIndex
 * 00000000102E2C82: push    eax; hWnd
 * 00000000102E2C83: call    ds:__imp__GetWindowLongW@8; GetWindowLongW(x,x)
 * 00000000102E2C89: shr     eax, 16h
 * 00000000102E2C8C: and     al, 1
 * 00000000102E2C8E: mov     [esi], al
 * 00000000102E2C90: xor     eax, eax
 * 00000000102E2C92: pop     esi
 * 00000000102E2C93: pop     ebp
 * 00000000102E2C94: retn
 */
