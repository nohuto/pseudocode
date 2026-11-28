/*
 * XREFs of ?UIActivateIO@ComponentUIHostedAppFrame@@UAGJHPAUtagMSG@@@Z @ 0x10321A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ @ 0x10320FBB (-MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?UIActivateIO@ComponentUIHostedAppFrame@@UAGJHPAUtagMSG@@@Z @ 0x10321A00
 * Reason: Hex-Rays returned no pseudocode for 0x10321A00
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010321A00: mov     edi, edi
 * 0000000010321A02: push    ebp; char *
 * 0000000010321A03: mov     ebp, esp
 * 0000000010321A05: cmp     [ebp+arg_4], 0
 * 0000000010321A09: push    esi; unsigned int
 * 0000000010321A0A: jz      short loc_10321A34
 * 0000000010321A0C: mov     ecx, [ebp+this]
 * 0000000010321A0F: lea     ecx, [ecx-20h]; this
 * 0000000010321A12: call    ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ; ComponentUIHostedAppFrame::MaybeShowApp(void)
 * 0000000010321A17: mov     esi, eax
 * 0000000010321A19: test    esi, esi
 * 0000000010321A1B: jns     short loc_10321A34
 * 0000000010321A1D: mov     ecx, [ebp+4]
 * 0000000010321A20: mov     edx, 237h
 * 0000000010321A25: push    esi; void *
 * 0000000010321A26: push    offset aShellTwinuiPic; "shell\\twinui\\picker\\apptoapp\\compon"...
 * 0000000010321A2B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010321A30: mov     eax, esi
 * 0000000010321A32: jmp     short loc_10321A36
 * 0000000010321A34: xor     eax, eax
 * 0000000010321A36: pop     esi
 * 0000000010321A37: pop     ebp
 * 0000000010321A38: retn    0Ch
 */
