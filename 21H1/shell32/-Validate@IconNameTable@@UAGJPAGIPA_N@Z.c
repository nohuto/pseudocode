/*
 * XREFs of ?Validate@IconNameTable@@UAGJPAGIPA_N@Z @ 0x699391C0
 * Callers:
 *     ?Validate@DesktopDictionary@@UAGJPAGIPA_N@Z @ 0x69938CD0 (-Validate@DesktopDictionary@@UAGJPAGIPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FailValidation@@YGJPBGPAGIPA_N@Z @ 0x69D0C4A1 (-FailValidation@@YGJPBGPAGIPA_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Validate@IconNameTable@@UAGJPAGIPA_N@Z @ 0x699391C0
 * Reason: Hex-Rays returned no pseudocode for 0x699391C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699391C0: mov     edi, edi
 * 00000000699391C2: push    ebp; bool *
 * 00000000699391C3: mov     ebp, esp
 * 00000000699391C5: mov     ecx, [ebp+arg_C]
 * 00000000699391C8: mov     edx, [ebp+this]
 * 00000000699391CB: push    esi; unsigned int
 * 00000000699391CC: mov     byte ptr [ecx], 1
 * 00000000699391CF: mov     eax, [edx+0Ch]
 * 00000000699391D2: cmp     eax, 1000h
 * 00000000699391D7: ja      loc_699F0335
 * 00000000699391DD: xor     esi, esi
 * 00000000699391DF: test    eax, eax
 * 00000000699391E1: jz      short loc_699391F7
 * 00000000699391E3: mov     edx, [edx+10h]
 * 00000000699391E6: cmp     dword ptr [edx], 0
 * 00000000699391E9: jz      loc_699F036E
 * 00000000699391EF: inc     esi
 * 00000000699391F0: add     edx, 4
 * 00000000699391F3: cmp     esi, eax
 * 00000000699391F5: jb      short loc_699391E6
 * 00000000699391F7: xor     eax, eax
 * 00000000699391F9: pop     esi
 * 00000000699391FA: pop     ebp
 * 00000000699391FB: retn    10h
 * 00000000699F0335: mov     edx, [ebp+arg_4]
 * 00000000699F0338: push    ecx; unsigned __int16 *
 * 00000000699F0339: push    [ebp+arg_8]; unsigned __int16 *
 * 00000000699F033C: mov     ecx, offset aIconnametableH; "IconNameTable has too many entries"
 * 00000000699F0341: call    ?FailValidation@@YGJPBGPAGIPA_N@Z; FailValidation(ushort const *,ushort *,uint,bool *)
 * 00000000699F0346: mov     esi, eax
 * 00000000699F0348: test    esi, esi
 * 00000000699F034A: jns     short loc_699F0367
 * 00000000699F034C: push    esi
 * 00000000699F034D: push    offset aShellShell32Ic_4; "shell\\shell32\\iconlayoutengine\\datam"...
 * 00000000699F0352: push    24h ; '$'
 * 00000000699F0354: jmp     short loc_699F035E
 * 00000000699F0356: push    esi; void *
 * 00000000699F0357: push    offset aShellShell32Ic_4; "shell\\shell32\\iconlayoutengine\\datam"...
 * 00000000699F035C: push    2Bh ; '+'
 * 00000000699F035E: mov     ecx, [ebp+4]
 * 00000000699F0361: pop     edx
 * 00000000699F0362: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699F0367: mov     eax, esi
 * 00000000699F0369: jmp     loc_699391F9
 * 00000000699F036E: mov     edx, [ebp+arg_4]
 * 00000000699F0371: push    ecx; unsigned __int16 *
 * 00000000699F0372: push    [ebp+arg_8]; unsigned __int16 *
 * 00000000699F0375: mov     ecx, offset aIconnametableH_0; "IconNameTable has null entry"
 * 00000000699F037A: call    ?FailValidation@@YGJPBGPAGIPA_N@Z; FailValidation(ushort const *,ushort *,uint,bool *)
 * 00000000699F037F: mov     esi, eax
 * 00000000699F0381: test    esi, esi
 * 00000000699F0383: jns     short loc_699F0367
 * 00000000699F0385: jmp     short loc_699F0356
 */
