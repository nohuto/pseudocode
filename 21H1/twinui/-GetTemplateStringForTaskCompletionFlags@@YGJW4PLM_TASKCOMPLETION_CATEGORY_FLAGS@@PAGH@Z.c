/*
 * XREFs of ?GetTemplateStringForTaskCompletionFlags@@YGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAGH@Z @ 0x101B378D
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UAGJ_KPAPAUHSTRING__@@@Z @ 0x101B1AE0 (-GetTaskCompletionFormatString@CAppCrusher@@UAGJ_KPAPAUHSTRING__@@@Z.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z @ 0x101B3F16 (-_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTemplateStringForTaskCompletionFlags@@YGJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PAGH@Z @ 0x101B378D
 * Reason: Hex-Rays returned no pseudocode for 0x101B378D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B378D: mov     edi, edi
 * 00000000101B378F: push    ebp; char *
 * 00000000101B3790: mov     ebp, esp
 * 00000000101B3792: push    esi; unsigned int
 * 00000000101B3793: test    cl, 8
 * 00000000101B3796: jz      short loc_101B379F
 * 00000000101B3798: mov     eax, 2A33h
 * 00000000101B379D: jmp     short loc_101B3814
 * 00000000101B379F: test    cl, 4
 * 00000000101B37A2: jz      short loc_101B37AB
 * 00000000101B37A4: mov     eax, 2A34h
 * 00000000101B37A9: jmp     short loc_101B3814
 * 00000000101B37AB: test    cl, 2
 * 00000000101B37AE: jz      short loc_101B37B7
 * 00000000101B37B0: mov     eax, 2A35h
 * 00000000101B37B5: jmp     short loc_101B3814
 * 00000000101B37B7: test    ecx, 100h
 * 00000000101B37BD: jz      short loc_101B37C6
 * 00000000101B37BF: mov     eax, 2A36h
 * 00000000101B37C4: jmp     short loc_101B3814
 * 00000000101B37C6: test    ecx, 200h
 * 00000000101B37CC: jz      short loc_101B37D5
 * 00000000101B37CE: mov     eax, 2A37h
 * 00000000101B37D3: jmp     short loc_101B3814
 * 00000000101B37D5: test    ecx, 400h
 * 00000000101B37DB: jz      short loc_101B37E4
 * 00000000101B37DD: mov     eax, 2A38h
 * 00000000101B37E2: jmp     short loc_101B3814
 * 00000000101B37E4: test    ecx, 800h
 * 00000000101B37EA: jz      short loc_101B37F3
 * 00000000101B37EC: mov     eax, 2A39h
 * 00000000101B37F1: jmp     short loc_101B3814
 * 00000000101B37F3: test    ecx, 20000h
 * 00000000101B37F9: jz      short loc_101B3802
 * 00000000101B37FB: mov     eax, 2A3Bh
 * 00000000101B3800: jmp     short loc_101B3814
 * 00000000101B3802: and     cl, 40h
 * 00000000101B3805: movzx   eax, cl
 * 00000000101B3808: neg     eax
 * 00000000101B380A: sbb     eax, eax
 * 00000000101B380C: and     eax, 9
 * 00000000101B380F: add     eax, 2A33h
 * 00000000101B3814: mov     esi, 104h
 * 00000000101B3819: push    esi; cchBufferMax
 * 00000000101B381A: push    edx; lpBuffer
 * 00000000101B381B: push    eax; uID
 * 00000000101B381C: push    offset __ImageBase; hInstance
 * 00000000101B3821: call    ds:__imp__LoadStringW@16; LoadStringW(x,x,x,x)
 * 00000000101B3827: test    eax, eax
 * 00000000101B3829: jz      short loc_101B3833
 * 00000000101B382B: cmp     eax, esi
 * 00000000101B382D: ja      short loc_101B3833
 * 00000000101B382F: xor     eax, eax
 * 00000000101B3831: jmp     short loc_101B384B
 * 00000000101B3833: mov     ecx, [ebp+4]
 * 00000000101B3836: mov     esi, 8007007Ah
 * 00000000101B383B: push    esi; void *
 * 00000000101B383C: push    offset aShellTwinuiApp_0; "shell\\twinui\\appcrusher\\lib\\appcrus"...
 * 00000000101B3841: push    39h ; '9'
 * 00000000101B3843: pop     edx
 * 00000000101B3844: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101B3849: mov     eax, esi
 * 00000000101B384B: pop     esi
 * 00000000101B384C: pop     ebp
 * 00000000101B384D: retn    4
 */
