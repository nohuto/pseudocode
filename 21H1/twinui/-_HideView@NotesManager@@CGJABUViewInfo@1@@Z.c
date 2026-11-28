/*
 * XREFs of ?_HideView@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102F58B2
 * Callers:
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_HideView@NotesManager@@CGJABUViewInfo@1@@Z @ 0x102F58B2
 * Reason: Hex-Rays returned no pseudocode for 0x102F58B2
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102F58B2: mov     edi, edi
 * 00000000102F58B4: push    ebp; char *
 * 00000000102F58B5: mov     ebp, esp
 * 00000000102F58B7: mov     eax, [ecx+0Ch]
 * 00000000102F58BA: push    esi; unsigned int
 * 00000000102F58BB: push    1
 * 00000000102F58BD: push    eax
 * 00000000102F58BE: mov     ecx, [eax]
 * 00000000102F58C0: mov     esi, [ecx+14h]
 * 00000000102F58C3: mov     ecx, esi; this
 * 00000000102F58C5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000102F58CB: call    esi
 * 00000000102F58CD: mov     esi, eax
 * 00000000102F58CF: test    esi, esi
 * 00000000102F58D1: jns     short loc_102F58EA
 * 00000000102F58D3: mov     ecx, [ebp+4]
 * 00000000102F58D6: mov     edx, 1064h
 * 00000000102F58DB: push    esi; void *
 * 00000000102F58DC: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102F58E1: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102F58E6: mov     eax, esi
 * 00000000102F58E8: jmp     short loc_102F58EC
 * 00000000102F58EA: xor     eax, eax
 * 00000000102F58EC: pop     esi
 * 00000000102F58ED: pop     ebp
 * 00000000102F58EE: retn
 */
