/*
 * XREFs of ?ShowApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@PAUHWND__@@@Z @ 0x10321900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ @ 0x10320FBB (-MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?ShowApplication@ComponentUIHostedAppFrame@@UAGJW4APP_TRANSITION_TYPE@@PAUHWND__@@@Z @ 0x10321900
 * Reason: Hex-Rays returned no pseudocode for 0x10321900
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010321900: mov     edi, edi
 * 0000000010321902: push    ebp; char *
 * 0000000010321903: mov     ebp, esp
 * 0000000010321905: mov     ecx, [ebp+arg_0]
 * 0000000010321908: push    esi; unsigned int
 * 0000000010321909: mov     byte ptr [ecx+64h], 1
 * 000000001032190D: add     ecx, 0FFFFFFFCh; this
 * 0000000010321910: call    ?MaybeShowApp@ComponentUIHostedAppFrame@@AAEJXZ; ComponentUIHostedAppFrame::MaybeShowApp(void)
 * 0000000010321915: mov     esi, eax
 * 0000000010321917: test    esi, esi
 * 0000000010321919: jns     short loc_10321932
 * 000000001032191B: mov     ecx, [ebp+4]
 * 000000001032191E: mov     edx, 1BEh
 * 0000000010321923: push    esi; void *
 * 0000000010321924: push    offset aShellTwinuiPic; "shell\\twinui\\picker\\apptoapp\\compon"...
 * 0000000010321929: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001032192E: mov     eax, esi
 * 0000000010321930: jmp     short loc_10321934
 * 0000000010321932: xor     eax, eax
 * 0000000010321934: pop     esi
 * 0000000010321935: pop     ebp
 * 0000000010321936: retn    0Ch
 */
