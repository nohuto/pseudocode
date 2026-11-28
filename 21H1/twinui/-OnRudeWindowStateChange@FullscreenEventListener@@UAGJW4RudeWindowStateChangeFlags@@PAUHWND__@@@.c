/*
 * XREFs of ?OnRudeWindowStateChange@FullscreenEventListener@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4D80
 * Callers:
 *     _lambda_0977243bea4f39b7edb18907775748fa_::operator() @ 0x100D4BB4 (_lambda_0977243bea4f39b7edb18907775748fa_--operator().c)
 * Callees:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ @ 0x100D518B (-UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnRudeWindowStateChange@FullscreenEventListener@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4D80
 * Reason: Hex-Rays returned no pseudocode for 0x100D4D80
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100D4D80: mov     edi, edi
 * 00000000100D4D82: push    ebp; char *
 * 00000000100D4D83: mov     ebp, esp
 * 00000000100D4D85: mov     ecx, [ebp+arg_0]
 * 00000000100D4D88: push    esi; unsigned int
 * 00000000100D4D89: lea     ecx, [ecx-4]; this
 * 00000000100D4D8C: call    ?UpdateFullscreenStatus@FullscreenEventListener@@AAEJXZ; FullscreenEventListener::UpdateFullscreenStatus(void)
 * 00000000100D4D91: mov     esi, eax
 * 00000000100D4D93: test    esi, esi
 * 00000000100D4D95: js      loc_10183EF7
 * 00000000100D4D9B: xor     eax, eax
 * 00000000100D4D9D: pop     esi
 * 00000000100D4D9E: pop     ebp
 * 00000000100D4D9F: retn    0Ch
 * 0000000010183EF7: mov     ecx, [ebp+4]
 * 0000000010183EFA: mov     edx, 0A5h
 * 0000000010183EFF: push    esi; void *
 * 0000000010183F00: push    offset aShellTwinuiCom_4; "shell\\twinui\\compactoverlay\\lib\\man"...
 * 0000000010183F05: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010183F0A: mov     eax, esi
 * 0000000010183F0C: jmp     loc_100D4D9D
 */
