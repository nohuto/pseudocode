/*
 * XREFs of ?SetClassAndForegroundColor@AppCrashUI@@AAEJPAVElement@DirectUI@@PBGK@Z @ 0x103223E9
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AAEJXZ @ 0x10321E30 (-ConfigureCrashText@AppCrashUI@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetClassAndForegroundColor@AppCrashUI@@AAEJPAVElement@DirectUI@@PBGK@Z @ 0x103223E9
 * Reason: Hex-Rays returned no pseudocode for 0x103223E9
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103223E9: mov     edi, edi
 * 00000000103223EB: push    ebp; char *
 * 00000000103223EC: mov     ebp, esp
 * 00000000103223EE: mov     ecx, [ebp+arg_0]
 * 00000000103223F1: push    esi; unsigned int
 * 00000000103223F2: push    [ebp+arg_4]
 * 00000000103223F5: call    ds:__imp_?SetClass@Element@DirectUI@@QAEJPBG@Z; DirectUI::Element::SetClass(ushort const *)
 * 00000000103223FB: mov     esi, eax
 * 00000000103223FD: test    esi, esi
 * 00000000103223FF: jns     short loc_10322416
 * 0000000010322401: push    esi; void *
 * 0000000010322402: push    offset aShellTwinuiPic_6; "shell\\twinui\\picker\\apptoapp\\appcra"...
 * 0000000010322407: push    7Bh ; '{'
 * 0000000010322409: mov     ecx, [ebp+4]
 * 000000001032240C: pop     edx
 * 000000001032240D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010322412: mov     eax, esi
 * 0000000010322414: jmp     short loc_10322434
 * 0000000010322416: push    [ebp+arg_8]
 * 0000000010322419: mov     ecx, [ebp+arg_0]
 * 000000001032241C: call    ds:__imp_?SetForegroundColor@Element@DirectUI@@QAEJK@Z; DirectUI::Element::SetForegroundColor(ulong)
 * 0000000010322422: mov     esi, eax
 * 0000000010322424: test    esi, esi
 * 0000000010322426: jns     short loc_10322432
 * 0000000010322428: push    esi
 * 0000000010322429: push    offset aShellTwinuiPic_6; "shell\\twinui\\picker\\apptoapp\\appcra"...
 * 000000001032242E: push    7Ch ; '|'
 * 0000000010322430: jmp     short loc_10322409
 * 0000000010322432: xor     eax, eax
 * 0000000010322434: pop     esi
 * 0000000010322435: pop     ebp
 * 0000000010322436: retn    0Ch
 */
