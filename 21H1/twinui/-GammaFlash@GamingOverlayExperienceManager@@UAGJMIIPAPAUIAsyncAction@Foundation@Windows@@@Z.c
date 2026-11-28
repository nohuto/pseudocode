/*
 * XREFs of ?GammaFlash@GamingOverlayExperienceManager@@UAGJMIIPAPAUIAsyncAction@Foundation@Windows@@@Z @ 0x1026DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AAMAAIAAI@Details@WRL@Microsoft@@YGJPAPAUIAsyncAction@Foundation@Windows@@AAMAAI2@Z @ 0x10269C7E (--$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AAMAAIAAI@Deta.c)
 */

/*
 * Hex-Rays decompilation failed for ?GammaFlash@GamingOverlayExperienceManager@@UAGJMIIPAPAUIAsyncAction@Foundation@Windows@@@Z @ 0x1026DA40
 * Reason: Hex-Rays returned no pseudocode for 0x1026DA40
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001026DA40: mov     edi, edi
 * 000000001026DA42: push    ebp; char *
 * 000000001026DA43: mov     ebp, esp
 * 000000001026DA45: mov     ecx, [ebp+arg_10]
 * 000000001026DA48: lea     eax, [ebp+arg_C]
 * 000000001026DA4B: push    esi; unsigned int
 * 000000001026DA4C: push    eax
 * 000000001026DA4D: lea     eax, [ebp+arg_8]
 * 000000001026DA50: push    eax
 * 000000001026DA51: lea     edx, [ebp+arg_4]
 * 000000001026DA54: call    ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AAMAAIAAI@Details@WRL@Microsoft@@YGJPAPAUIAsyncAction@Foundation@Windows@@AAMAAI2@Z; Microsoft::WRL::Details::MakeAndInitialize<GammaFlashAsyncOperation,Windows::Foundation::IAsyncAction,float &,uint &,uint &>(Windows::Foundation::IAsyncAction * *,float &,uint &,uint &)
 * 000000001026DA59: mov     esi, eax
 * 000000001026DA5B: test    esi, esi
 * 000000001026DA5D: jns     short loc_1026DA76
 * 000000001026DA5F: mov     ecx, [ebp+4]
 * 000000001026DA62: mov     edx, 3ECh
 * 000000001026DA67: push    esi; void *
 * 000000001026DA68: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 000000001026DA6D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001026DA72: mov     eax, esi
 * 000000001026DA74: jmp     short loc_1026DA78
 * 000000001026DA76: xor     eax, eax
 * 000000001026DA78: pop     esi
 * 000000001026DA79: pop     ebp
 * 000000001026DA7A: retn    14h
 */
