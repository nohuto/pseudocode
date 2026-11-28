/*
 * XREFs of ?_SetEmptyListMessage@CSimpleAppList@@AAEX_N@Z @ 0x102B2E2D
 * Callers:
 *     ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D (-WndProc@CSimpleAppList@@QAE_NIIJ@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1E91 (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_SetEmptyListMessage@CSimpleAppList@@AAEX_N@Z @ 0x102B2E2D
 * Reason: Hex-Rays returned no pseudocode for 0x102B2E2D
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102B2E2D: mov     edi, edi
 * 00000000102B2E2F: push    esi; struct DirectUI::Element *
 * 00000000102B2E30: mov     esi, ecx
 * 00000000102B2E32: mov     ecx, [esi+88h]
 * 00000000102B2E38: test    ecx, ecx
 * 00000000102B2E3A: jz      short loc_102B2E8B
 * 00000000102B2E3C: cmp     byte ptr [esi+98h], 0
 * 00000000102B2E43: jnz     short loc_102B2E8B
 * 00000000102B2E45: push    1
 * 00000000102B2E47: mov     byte ptr [esi+98h], 1
 * 00000000102B2E4E: call    ds:__imp_?SetVisible@Element@DirectUI@@QAEJ_N@Z; DirectUI::Element::SetVisible(bool)
 * 00000000102B2E54: mov     ecx, [esi+88h]
 * 00000000102B2E5A: push    1
 * 00000000102B2E5C: call    ds:__imp_?SetLayoutPos@Element@DirectUI@@QAEJH@Z; DirectUI::Element::SetLayoutPos(int)
 * 00000000102B2E62: call    ds:__imp_?GetClassInfoPtr@TouchScrollViewer@DirectUI@@SGPAUIClassInfo@2@XZ; DirectUI::TouchScrollViewer::GetClassInfoPtr(void)
 * 00000000102B2E68: mov     edx, eax
 * 00000000102B2E6A: mov     ecx, esi
 * 00000000102B2E6C: call    ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z; _FindAncestorElement(DirectUI::Element *,DirectUI::IClassInfo *)
 * 00000000102B2E71: mov     esi, eax
 * 00000000102B2E73: test    esi, esi
 * 00000000102B2E75: jz      short loc_102B2E8B
 * 00000000102B2E77: push    0
 * 00000000102B2E79: mov     ecx, esi
 * 00000000102B2E7B: call    ds:__imp_?SetVisible@Element@DirectUI@@QAEJ_N@Z; DirectUI::Element::SetVisible(bool)
 * 00000000102B2E81: push    0FFFFFFFDh
 * 00000000102B2E83: mov     ecx, esi
 * 00000000102B2E85: call    ds:__imp_?SetLayoutPos@Element@DirectUI@@QAEJH@Z; DirectUI::Element::SetLayoutPos(int)
 * 00000000102B2E8B: pop     esi
 * 00000000102B2E8C: retn    4
 */
