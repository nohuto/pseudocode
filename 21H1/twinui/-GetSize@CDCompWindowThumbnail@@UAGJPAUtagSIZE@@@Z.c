/*
 * XREFs of ?GetSize@CDCompWindowThumbnail@@UAGJPAUtagSIZE@@@Z @ 0x1022D2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetSize@CDCompWindowThumbnail@@UAGJPAUtagSIZE@@@Z @ 0x1022D2B0
 * Reason: Hex-Rays returned no pseudocode for 0x1022D2B0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001022D2B0: mov     edi, edi
 * 000000001022D2B2: push    ebp; char *
 * 000000001022D2B3: mov     ebp, esp
 * 000000001022D2B5: mov     eax, [ebp+pSize]
 * 000000001022D2B8: push    esi; unsigned int
 * 000000001022D2B9: push    eax; pSize
 * 000000001022D2BA: and     dword ptr [eax], 0
 * 000000001022D2BD: and     dword ptr [eax+4], 0
 * 000000001022D2C1: mov     eax, [ebp+this]
 * 000000001022D2C4: push    dword ptr [eax+17Ch]; hThumbnail
 * 000000001022D2CA: call    ds:__imp__DwmQueryThumbnailSourceSize@8; DwmQueryThumbnailSourceSize(x,x)
 * 000000001022D2D0: mov     esi, eax
 * 000000001022D2D2: test    esi, esi
 * 000000001022D2D4: jns     short loc_1022D2ED
 * 000000001022D2D6: mov     ecx, [ebp+4]
 * 000000001022D2D9: mov     edx, 840h
 * 000000001022D2DE: push    esi; void *
 * 000000001022D2DF: push    offset aShellTwinuiDco_3; "shell\\twinui\\dcompthumbnailfactory\\l"...
 * 000000001022D2E4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001022D2E9: mov     eax, esi
 * 000000001022D2EB: jmp     short loc_1022D2EF
 * 000000001022D2ED: xor     eax, eax
 * 000000001022D2EF: pop     esi
 * 000000001022D2F0: pop     ebp
 * 000000001022D2F1: retn    8
 */
