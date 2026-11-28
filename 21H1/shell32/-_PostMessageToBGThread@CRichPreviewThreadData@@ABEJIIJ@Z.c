/*
 * XREFs of ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE
 * Callers:
 *     ?DoPreview@CPreviewHost@@UAGJXZ @ 0x69C5A260 (-DoPreview@CPreviewHost@@UAGJXZ.c)
 *     ?Load@CPreviewHost@@UAGJPAUIShellItem@@@Z @ 0x69C5A2F0 (-Load@CPreviewHost@@UAGJPAUIShellItem@@@Z.c)
 *     ?QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z @ 0x69C5A3F0 (-QueryWindowFocus@CPreviewHost@@UAGJPAPAUHWND__@@@Z.c)
 *     ?SetFocus@CPreviewHost@@UAGJXZ @ 0x69C5A490 (-SetFocus@CPreviewHost@@UAGJXZ.c)
 *     ?Unload@CPreviewHost@@UAGJXZ @ 0x69C5A4C0 (-Unload@CPreviewHost@@UAGJXZ.c)
 *     ?WindowSized@CPreviewHost@@UAGJXZ @ 0x69C5A520 (-WindowSized@CPreviewHost@@UAGJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8 (-_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRich.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AAEXXZ @ 0x69C5A70B (-_UnloadCachedResources@CPreviewHost@@AAEXXZ.c)
 *     ??_GCRichPreviewThreadData@@AAEPAXI@Z @ 0x69C63EF4 (--_GCRichPreviewThreadData@@AAEPAXI@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z @ 0x69C6448A (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QAEJPAUIShellItem@@K@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for ?_PostMessageToBGThread@CRichPreviewThreadData@@ABEJIIJ@Z @ 0x69C650FE
 * Reason: Hex-Rays returned no pseudocode for 0x69C650FE
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C650FE: mov     edi, edi
 * 0000000069C65100: push    ebp; lParam
 * 0000000069C65101: mov     ebp, esp
 * 0000000069C65103: cmp     dword ptr [ecx+1Ch], 0
 * 0000000069C65107: mov     eax, 8000FFFFh
 * 0000000069C6510C: jz      short loc_69C65143
 * 0000000069C6510E: push    dword ptr [ebp+wParam+4]
 * 0000000069C65111: push    dword ptr [ebp+wParam]; wParam
 * 0000000069C65114: push    [ebp+Msg]; Msg
 * 0000000069C65117: push    dword ptr [ecx+1Ch]; hWnd
 * 0000000069C6511A: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000069C65120: test    eax, eax
 * 0000000069C65122: jz      short loc_69C65128
 * 0000000069C65124: xor     eax, eax
 * 0000000069C65126: jmp     short loc_69C65143
 * 0000000069C65128: call    ds:__imp__GetLastError@0; GetLastError()
 * 0000000069C6512E: test    eax, eax
 * 0000000069C65130: jle     short loc_69C6513C
 * 0000000069C65132: movzx   eax, ax
 * 0000000069C65135: or      eax, 80070000h
 * 0000000069C6513A: test    eax, eax
 * 0000000069C6513C: js      short loc_69C65143
 * 0000000069C6513E: mov     eax, 80004005h
 * 0000000069C65143: pop     ebp
 * 0000000069C65144: retn    0Ch
 */
