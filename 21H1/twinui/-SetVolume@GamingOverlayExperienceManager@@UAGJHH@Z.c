/*
 * XREFs of ?SetVolume@GamingOverlayExperienceManager@@UAGJHH@Z @ 0x10274950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetVolume@AppList@GamingAudio@@QAEJHH@Z @ 0x1027A041 (-SetVolume@AppList@GamingAudio@@QAEJHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetVolume@GamingOverlayExperienceManager@@UAGJHH@Z @ 0x10274950
 * Reason: Hex-Rays returned no pseudocode for 0x10274950
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010274950: mov     edi, edi
 * 0000000010274952: push    ebp; char *
 * 0000000010274953: mov     ebp, esp
 * 0000000010274955: mov     eax, [ebp+this]
 * 0000000010274958: mov     ecx, [eax+1F8h]; this
 * 000000001027495E: test    ecx, ecx
 * 0000000010274960: jnz     short loc_10274980
 * 0000000010274962: mov     ecx, [ebp+4]
 * 0000000010274965: mov     edx, 8F3h
 * 000000001027496A: push    esi; unsigned int
 * 000000001027496B: mov     esi, 80070057h
 * 0000000010274970: push    esi; void *
 * 0000000010274971: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010274976: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001027497B: mov     eax, esi
 * 000000001027497D: pop     esi
 * 000000001027497E: jmp     short loc_1027498B
 * 0000000010274980: push    [ebp+arg_8]; int
 * 0000000010274983: push    [ebp+arg_4]; int
 * 0000000010274986: call    ?SetVolume@AppList@GamingAudio@@QAEJHH@Z; GamingAudio::AppList::SetVolume(int,int)
 * 000000001027498B: pop     ebp
 * 000000001027498C: retn    0Ch
 */
