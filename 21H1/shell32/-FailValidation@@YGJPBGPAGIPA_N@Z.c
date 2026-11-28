/*
 * XREFs of ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1
 * Callers:
 *     ?Validate@DesktopDictionary@@UAGJPAGIPA_N@Z @ 0x69938CD0 (-Validate@DesktopDictionary@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@DesktopData@@UAGJPAGIPA_N@Z @ 0x69938EB0 (-Validate@DesktopData@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@WorkspaceData@@UAGJPAGIPA_N@Z @ 0x69938FE0 (-Validate@WorkspaceData@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z @ 0x69939090 (-Validate@IconGridItemWorker@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UAGJPAGIPA_N@Z @ 0x69939130 (-Validate@GridWorkspaceWorker@@UAGJPAGIPA_N@Z.c)
 *     ?Validate@IconNameTable@@UAGJPAGIPA_N@Z @ 0x699391C0 (-Validate@IconNameTable@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1
 * Reason: Hex-Rays returned no pseudocode for 0x69D0C4A1
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069D0C4A1: mov     edi, edi
 * 0000000069D0C4A3: push    ebp; char *
 * 0000000069D0C4A4: mov     ebp, esp
 * 0000000069D0C4A6: mov     eax, [ebp+arg_4]
 * 0000000069D0C4A9: push    esi; unsigned int
 * 0000000069D0C4AA: mov     esi, edx
 * 0000000069D0C4AC: mov     edx, [ebp+arg_0]
 * 0000000069D0C4AF: push    ecx; unsigned __int16 *
 * 0000000069D0C4B0: mov     ecx, esi
 * 0000000069D0C4B2: mov     byte ptr [eax], 0
 * 0000000069D0C4B5: call    ?StringCchCatW@@YGJPAGIPBG@Z; StringCchCatW(ushort *,uint,ushort const *)
 * 0000000069D0C4BA: lea     esi, [eax+7FF8FF86h]
 * 0000000069D0C4C0: neg     esi
 * 0000000069D0C4C2: sbb     esi, esi
 * 0000000069D0C4C4: and     esi, eax
 * 0000000069D0C4C6: jge     short loc_69D0C4DD
 * 0000000069D0C4C8: mov     ecx, [ebp+4]
 * 0000000069D0C4CB: push    esi; void *
 * 0000000069D0C4CC: push    offset aShellShell32Ic_5; "shell\\shell32\\iconlayoutengine\\datam"...
 * 0000000069D0C4D1: push    7Ch ; '|'
 * 0000000069D0C4D3: pop     edx
 * 0000000069D0C4D4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069D0C4D9: mov     eax, esi
 * 0000000069D0C4DB: jmp     short loc_69D0C4DF
 * 0000000069D0C4DD: xor     eax, eax
 * 0000000069D0C4DF: pop     esi
 * 0000000069D0C4E0: pop     ebp
 * 0000000069D0C4E1: retn    8
 */
