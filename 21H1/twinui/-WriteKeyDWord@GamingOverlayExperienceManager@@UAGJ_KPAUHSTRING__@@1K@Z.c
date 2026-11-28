/*
 * XREFs of ?WriteKeyDWord@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1K@Z @ 0x10275B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WriteKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PBEKK@Z @ 0x10275A93 (-WriteKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PBEKK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?WriteKeyDWord@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@1K@Z @ 0x10275B50
 * Reason: Hex-Rays returned no pseudocode for 0x10275B50
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010275B50: mov     edi, edi
 * 0000000010275B52: push    ebp; char *
 * 0000000010275B53: mov     ebp, esp
 * 0000000010275B55: push    esi; unsigned int
 * 0000000010275B56: push    4; dwType
 * 0000000010275B58: push    4; cbData
 * 0000000010275B5A: lea     eax, [ebp+Data]
 * 0000000010275B5D: push    eax; lpData
 * 0000000010275B5E: push    [ebp+arg_10]; HSTRING
 * 0000000010275B61: push    [ebp+string]; string
 * 0000000010275B64: push    dword ptr [ebp+arg_4+4]
 * 0000000010275B67: push    dword ptr [ebp+arg_4]; unsigned __int64
 * 0000000010275B6A: call    ?WriteKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PBEKK@Z; GamingOverlayExperienceManager::WriteKey(unsigned __int64,HSTRING__ *,HSTRING__ *,uchar const *,ulong,ulong)
 * 0000000010275B6F: mov     esi, eax
 * 0000000010275B71: test    esi, esi
 * 0000000010275B73: jns     short loc_10275B8C
 * 0000000010275B75: mov     ecx, [ebp+4]
 * 0000000010275B78: mov     edx, 80Dh
 * 0000000010275B7D: push    esi; void *
 * 0000000010275B7E: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010275B83: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010275B88: mov     eax, esi
 * 0000000010275B8A: jmp     short loc_10275B8E
 * 0000000010275B8C: xor     eax, eax
 * 0000000010275B8E: pop     esi
 * 0000000010275B8F: pop     ebp
 * 0000000010275B90: retn    18h
 */
