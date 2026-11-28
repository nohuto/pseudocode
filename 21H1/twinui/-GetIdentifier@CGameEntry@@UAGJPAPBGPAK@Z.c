/*
 * XREFs of ?GetIdentifier@CGameEntry@@UAGJPAPBGPAK@Z @ 0x100A5090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetIdentifier@CGameEntry@@UAGJPAPBGPAK@Z @ 0x100A5090
 * Reason: Hex-Rays returned no pseudocode for 0x100A5090
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A5090: mov     edi, edi
 * 00000000100A5092: push    ebp; char *
 * 00000000100A5093: mov     ebp, esp
 * 00000000100A5095: mov     edx, [ebp+arg_4]
 * 00000000100A5098: push    esi; unsigned int
 * 00000000100A5099: test    edx, edx
 * 00000000100A509B: jz      loc_10181A4A
 * 00000000100A50A1: mov     eax, [ebp+this]
 * 00000000100A50A4: cmp     dword ptr [eax+1Ch], 0
 * 00000000100A50A8: jz      loc_10181A6B
 * 00000000100A50AE: mov     esi, [ebp+arg_8]
 * 00000000100A50B1: test    esi, esi
 * 00000000100A50B3: jz      loc_10181A8C
 * 00000000100A50B9: movzx   ecx, word ptr [eax+20h]
 * 00000000100A50BD: shr     ecx, 1
 * 00000000100A50BF: mov     [esi], ecx
 * 00000000100A50C1: mov     eax, [eax+1Ch]
 * 00000000100A50C4: mov     [edx], eax
 * 00000000100A50C6: xor     eax, eax
 * 00000000100A50C8: pop     esi
 * 00000000100A50C9: pop     ebp
 * 00000000100A50CA: retn    0Ch
 * 0000000010181A4A: mov     ecx, [ebp+4]
 * 0000000010181A4D: mov     edx, 4B2h
 * 0000000010181A52: push    80004003h; void *
 * 0000000010181A57: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 0000000010181A5C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010181A61: mov     eax, 80004003h
 * 0000000010181A66: jmp     loc_100A50C8
 * 0000000010181A6B: mov     ecx, [ebp+4]
 * 0000000010181A6E: mov     edx, 4B3h
 * 0000000010181A73: push    80004003h; void *
 * 0000000010181A78: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 0000000010181A7D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010181A82: mov     eax, 80004003h
 * 0000000010181A87: jmp     loc_100A50C8
 * 0000000010181A8C: mov     ecx, [ebp+4]
 * 0000000010181A8F: mov     edx, 4B4h
 * 0000000010181A94: push    80004003h; void *
 * 0000000010181A99: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 0000000010181A9E: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010181AA3: mov     eax, 80004003h
 * 0000000010181AA8: jmp     loc_100A50C8
 */
