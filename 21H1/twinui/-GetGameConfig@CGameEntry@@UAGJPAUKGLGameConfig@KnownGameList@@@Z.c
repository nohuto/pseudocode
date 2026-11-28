/*
 * XREFs of ?GetGameConfig@CGameEntry@@UAGJPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E10A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitGameConfigFromEntry@@YGJPAUIGameEntry@KnownGameList@@PAUKGLGameConfig@2@@Z @ 0x101E183E (-InitGameConfigFromEntry@@YGJPAUIGameEntry@KnownGameList@@PAUKGLGameConfig@2@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetGameConfig@CGameEntry@@UAGJPAUKGLGameConfig@KnownGameList@@@Z @ 0x101E10A0
 * Reason: Hex-Rays returned no pseudocode for 0x101E10A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E10A0: mov     edi, edi
 * 00000000101E10A2: push    ebp; struct KnownGameList::KGLGameConfig *
 * 00000000101E10A3: mov     ebp, esp
 * 00000000101E10A5: mov     edx, [ebp+arg_4]
 * 00000000101E10A8: push    esi; struct KnownGameList::IGameEntry *
 * 00000000101E10A9: test    edx, edx
 * 00000000101E10AB: jnz     short loc_101E10C9
 * 00000000101E10AD: mov     esi, 80004003h
 * 00000000101E10B2: mov     edx, 4BEh
 * 00000000101E10B7: mov     ecx, [ebp+4]
 * 00000000101E10BA: push    esi; void *
 * 00000000101E10BB: push    offset aOnecoreuapShel_5; "onecoreuap\\shell\\twinui\\broadcastdvr"...
 * 00000000101E10C0: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101E10C5: mov     eax, esi
 * 00000000101E10C7: jmp     short loc_101E10E0
 * 00000000101E10C9: mov     ecx, [ebp+this]
 * 00000000101E10CC: call    ?InitGameConfigFromEntry@@YGJPAUIGameEntry@KnownGameList@@PAUKGLGameConfig@2@@Z; InitGameConfigFromEntry(KnownGameList::IGameEntry *,KnownGameList::KGLGameConfig *)
 * 00000000101E10D1: mov     esi, eax
 * 00000000101E10D3: test    esi, esi
 * 00000000101E10D5: jns     short loc_101E10DE
 * 00000000101E10D7: mov     edx, 4C0h
 * 00000000101E10DC: jmp     short loc_101E10B7
 * 00000000101E10DE: xor     eax, eax
 * 00000000101E10E0: pop     esi
 * 00000000101E10E1: pop     ebp
 * 00000000101E10E2: retn    8
 */
