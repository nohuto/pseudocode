/*
 * XREFs of ?FindConnectionPoint@CExplorerBrowser@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x698FFD70
 * Callers:
 *     ?Exec@CExplorerBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698FEBB0 (-Exec@CExplorerBrowser@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ @ 0x699037D6 (-_NavigateNotifySuccess@CExplorerBrowser@@AAEXXZ.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FindConnectionPoint@CExplorerBrowser@@UAGJABU_GUID@@PAPAUIConnectionPoint@@@Z @ 0x698FFD70
 * Reason: Hex-Rays returned no pseudocode for 0x698FFD70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698FFD70: mov     edi, edi
 * 00000000698FFD72: push    ebp; struct _GUID *
 * 00000000698FFD73: mov     ebp, esp
 * 00000000698FFD75: mov     ecx, [ebp+arg_4]
 * 00000000698FFD78: mov     edx, offset _DIID_DWebBrowserEvents2
 * 00000000698FFD7D: call    ?IsEqualGUID@@YGHABU_GUID@@0@Z; IsEqualGUID(_GUID const &,_GUID const &)
 * 00000000698FFD82: test    eax, eax
 * 00000000698FFD84: jz      loc_699DC4C0
 * 00000000698FFD8A: push    [ebp+ppv]; ppv
 * 00000000698FFD8D: mov     eax, [ebp+this]
 * 00000000698FFD90: push    offset __GUID_b196b286_bab4_101a_b69c_00aa00341d07; riid
 * 00000000698FFD95: push    offset stru_698026AC; pqit
 * 00000000698FFD9A: add     eax, 0DCh
 * 00000000698FFD9F: push    eax; that
 * 00000000698FFDA0: call    ds:__imp__QISearch@16; QISearch(x,x,x,x)
 * 00000000698FFDA6: pop     ebp
 * 00000000698FFDA7: retn    0Ch
 * 00000000699DC4C0: mov     eax, [ebp+ppv]
 * 00000000699DC4C3: and     dword ptr [eax], 0
 * 00000000699DC4C6: mov     eax, 80040200h
 * 00000000699DC4CB: jmp     loc_698FFDA6
 */
