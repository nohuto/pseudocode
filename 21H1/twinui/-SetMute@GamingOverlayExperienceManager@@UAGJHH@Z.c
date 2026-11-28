/*
 * XREFs of ?SetMute@GamingOverlayExperienceManager@@UAGJHH@Z @ 0x10274910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetMute@AppList@GamingAudio@@QAEJHH@Z @ 0x10279F42 (-SetMute@AppList@GamingAudio@@QAEJHH@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetMute@GamingOverlayExperienceManager@@UAGJHH@Z @ 0x10274910
 * Reason: Hex-Rays returned no pseudocode for 0x10274910
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010274910: mov     edi, edi
 * 0000000010274912: push    ebp; char *
 * 0000000010274913: mov     ebp, esp
 * 0000000010274915: mov     eax, [ebp+this]
 * 0000000010274918: mov     ecx, [eax+1F8h]; this
 * 000000001027491E: test    ecx, ecx
 * 0000000010274920: jnz     short loc_10274940
 * 0000000010274922: mov     ecx, [ebp+4]
 * 0000000010274925: mov     edx, 908h
 * 000000001027492A: push    esi; unsigned int
 * 000000001027492B: mov     esi, 80070057h
 * 0000000010274930: push    esi; void *
 * 0000000010274931: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010274936: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001027493B: mov     eax, esi
 * 000000001027493D: pop     esi
 * 000000001027493E: jmp     short loc_1027494B
 * 0000000010274940: push    [ebp+arg_8]; int
 * 0000000010274943: push    [ebp+arg_4]; int
 * 0000000010274946: call    ?SetMute@AppList@GamingAudio@@QAEJHH@Z; GamingAudio::AppList::SetMute(int,int)
 * 000000001027494B: pop     ebp
 * 000000001027494C: retn    0Ch
 */
