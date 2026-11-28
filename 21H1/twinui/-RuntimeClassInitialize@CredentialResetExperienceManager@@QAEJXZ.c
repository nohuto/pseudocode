/*
 * XREFs of ?RuntimeClassInitialize@CredentialResetExperienceManager@@QAEJXZ @ 0x1011373C
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10113658 (--$MakeAndInitialize@VCredentialResetExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YG.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z @ 0x100FF15B (-Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@CredentialResetExperienceManager@@QAEJXZ @ 0x1011373C
 * Reason: Hex-Rays returned no pseudocode for 0x1011373C
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001011373C: mov     edi, edi
 * 000000001011373E: push    ebp; char *
 * 000000001011373F: mov     ebp, esp
 * 0000000010113741: push    esi; unsigned int
 * 0000000010113742: push    offset aWindowsInterna; "Windows.Internal.ShellExperience.Creden"...
 * 0000000010113747: push    offset stru_100389D8; struct _GUID *
 * 000000001011374C: add     ecx, 8; this
 * 000000001011374F: call    ?Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z; FullscreenCXHExperienceManagerBase::Initialize(_GUID const &,ushort const *)
 * 0000000010113754: mov     esi, eax
 * 0000000010113756: test    esi, esi
 * 0000000010113758: js      loc_10196DF7
 * 000000001011375E: xor     eax, eax
 * 0000000010113760: pop     esi
 * 0000000010113761: pop     ebp
 * 0000000010113762: retn
 * 0000000010196DF7: mov     ecx, [ebp+4]
 * 0000000010196DFA: push    esi; void *
 * 0000000010196DFB: push    offset aShellTwinuiOob_1; "shell\\twinui\\oobeexperiencemanager\\l"...
 * 0000000010196E00: push    35h ; '5'
 * 0000000010196E02: pop     edx
 * 0000000010196E03: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010196E08: mov     eax, esi
 * 0000000010196E0A: jmp     loc_10113760
 */
