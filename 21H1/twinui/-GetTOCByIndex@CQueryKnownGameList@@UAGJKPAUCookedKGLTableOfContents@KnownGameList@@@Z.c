/*
 * XREFs of ?GetTOCByIndex@CQueryKnownGameList@@UAGJKPAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x100B6900
 * Callers:
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z @ 0x100B67A0 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UAGJKPAEPAK@Z.c)
 *     ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z @ 0x100B6EDC (-GetTOCIndexByIdentifier@CQueryKnownGameList@@AAEJPBGPAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTOCByIndex@CQueryKnownGameList@@UAGJKPAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x100B6900
 * Reason: Hex-Rays returned no pseudocode for 0x100B6900
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B6900: mov     edi, edi
 * 00000000100B6902: push    ebp; char *
 * 00000000100B6903: mov     ebp, esp
 * 00000000100B6905: mov     eax, [ebp+arg_8]
 * 00000000100B6908: push    esi; unsigned int
 * 00000000100B6909: test    eax, eax
 * 00000000100B690B: jz      loc_1018A9A7
 * 00000000100B6911: mov     ecx, [ebp+this]
 * 00000000100B6914: mov     esi, [ebp+arg_4]
 * 00000000100B6917: cmp     esi, [ecx+2F8h]
 * 00000000100B691D: jnb     loc_1018A9C8
 * 00000000100B6923: mov     edx, [ecx+28h]
 * 00000000100B6926: imul    edx, esi
 * 00000000100B6929: add     edx, [ecx+2D8h]
 * 00000000100B692F: mov     ecx, [edx]
 * 00000000100B6931: mov     [eax], ecx
 * 00000000100B6933: mov     ecx, [edx+4]
 * 00000000100B6936: mov     [eax+4], ecx
 * 00000000100B6939: mov     ecx, [edx+8]
 * 00000000100B693C: mov     [eax+8], ecx
 * 00000000100B693F: mov     ecx, [edx+0Ch]
 * 00000000100B6942: mov     [eax+0Ch], ecx
 * 00000000100B6945: xor     eax, eax
 * 00000000100B6947: pop     esi
 * 00000000100B6948: pop     ebp
 * 00000000100B6949: retn    0Ch
 * 000000001018A9A7: mov     ecx, [ebp+4]
 * 000000001018A9AA: mov     edx, 22Ah
 * 000000001018A9AF: push    80004003h; void *
 * 000000001018A9B4: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 000000001018A9B9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018A9BE: mov     eax, 80004003h
 * 000000001018A9C3: jmp     loc_100B6947
 * 000000001018A9C8: mov     ecx, [ebp+4]
 * 000000001018A9CB: mov     edx, 22Bh
 * 000000001018A9D0: push    8000000Bh; void *
 * 000000001018A9D5: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 000000001018A9DA: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018A9DF: mov     eax, 8000000Bh
 * 000000001018A9E4: jmp     loc_100B6947
 */
