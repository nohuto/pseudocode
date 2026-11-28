/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PAI@Z @ 0x100A32FB
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x100A2B40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UAGJPAUIApplicationView@@W4APPLICATION_.c)
 *     ?ForceCompatPolicy@COverrideScaling@@UAGJPAUHWND__@@PAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x103004E0 (-ForceCompatPolicy@COverrideScaling@@UAGJPAUHWND__@@PAUIApplicationView@@W4APPLICATION_VIEW_COMP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@PAI@Z @ 0x1030055B (-_GetOverrideForHighScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@PAI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetOverrideForPolicy@COverrideScaling@@AAEJPAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PAI@Z @ 0x100A32FB
 * Reason: Hex-Rays returned no pseudocode for 0x100A32FB
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A32FB: mov     edi, edi
 * 00000000100A32FD: push    ebp; char *
 * 00000000100A32FE: mov     ebp, esp
 * 00000000100A3300: mov     edx, [ebp+arg_8]
 * 00000000100A3303: mov     eax, [ebp+arg_4]
 * 00000000100A3306: push    esi; unsigned int
 * 00000000100A3307: mov     dword ptr [edx], 64h ; 'd'
 * 00000000100A330D: sub     eax, 0
 * 00000000100A3310: jnz     loc_10180E29
 * 00000000100A3316: mov     eax, 80070057h
 * 00000000100A331B: pop     esi
 * 00000000100A331C: pop     ebp
 * 00000000100A331D: retn    0Ch
 * 0000000010180E29: sub     eax, 1
 * 0000000010180E2C: jz      short loc_10180E7C
 * 0000000010180E2E: sub     eax, 1
 * 0000000010180E31: jz      short loc_10180E77
 * 0000000010180E33: sub     eax, 1
 * 0000000010180E36: jz      short loc_10180E72
 * 0000000010180E38: sub     eax, 1
 * 0000000010180E3B: jz      short loc_10180E49
 * 0000000010180E3D: mov     esi, 80070057h
 * 0000000010180E42: mov     edx, 9Ah
 * 0000000010180E47: jmp     short loc_10180E5D
 * 0000000010180E49: push    edx; unsigned int *
 * 0000000010180E4A: push    [ebp+arg_0]; struct IApplicationView *
 * 0000000010180E4D: call    ?_GetOverrideForHighScaleFactor@COverrideScaling@@AAEJPAUIApplicationView@@PAI@Z; COverrideScaling::_GetOverrideForHighScaleFactor(IApplicationView *,uint *)
 * 0000000010180E52: mov     esi, eax
 * 0000000010180E54: test    esi, esi
 * 0000000010180E56: jns     short loc_10180E81
 * 0000000010180E58: mov     edx, 96h
 * 0000000010180E5D: mov     ecx, [ebp+4]
 * 0000000010180E60: push    esi; void *
 * 0000000010180E61: push    offset aShellTwinuiOve; "shell\\twinui\\overridescaling\\lib\\ov"...
 * 0000000010180E66: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010180E6B: mov     eax, esi
 * 0000000010180E6D: jmp     loc_100A331B
 * 0000000010180E72: mov     eax, [ecx+60h]
 * 0000000010180E75: jmp     short loc_10180E7F
 * 0000000010180E77: mov     eax, [ecx+64h]
 * 0000000010180E7A: jmp     short loc_10180E7F
 * 0000000010180E7C: mov     eax, [ecx+5Ch]
 * 0000000010180E7F: mov     [edx], eax
 * 0000000010180E81: xor     eax, eax
 * 0000000010180E83: jmp     loc_100A331B
 */
