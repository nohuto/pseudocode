/*
 * XREFs of ?FullScreenVisibilityChanged@FullscreenEventListener@@UAGJH@Z @ 0x101E9A00
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ @ 0x100D518B (-UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FullScreenVisibilityChanged@FullscreenEventListener@@UAGJH@Z @ 0x101E9A00
 * Reason: Hex-Rays returned no pseudocode for 0x101E9A00
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101E9A00: mov     edi, edi
 * 00000000101E9A02: push    ebp; char *
 * 00000000101E9A03: mov     ebp, esp
 * 00000000101E9A05: mov     ecx, [ebp+this]; this
 * 00000000101E9A08: cmp     [ebp+arg_4], 0
 * 00000000101E9A0C: push    esi; unsigned int
 * 00000000101E9A0D: setnz   al
 * 00000000101E9A10: mov     [ecx+0C0h], al
 * 00000000101E9A16: call    ?UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ; FullscreenEventListener::UpdateFullscreenStatus(void)
 * 00000000101E9A1B: mov     esi, eax
 * 00000000101E9A1D: test    esi, esi
 * 00000000101E9A1F: jns     short loc_101E9A38
 * 00000000101E9A21: mov     ecx, [ebp+4]
 * 00000000101E9A24: mov     edx, 0AEh
 * 00000000101E9A29: push    esi; void *
 * 00000000101E9A2A: push    offset aShellTwinuiCom_4; "shell\\twinui\\compactoverlay\\lib\\man"...
 * 00000000101E9A2F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101E9A34: mov     eax, esi
 * 00000000101E9A36: jmp     short loc_101E9A3A
 * 00000000101E9A38: xor     eax, eax
 * 00000000101E9A3A: pop     esi
 * 00000000101E9A3B: pop     ebp
 * 00000000101E9A3C: retn    8
 */
