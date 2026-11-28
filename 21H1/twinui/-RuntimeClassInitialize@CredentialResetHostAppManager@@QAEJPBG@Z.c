/*
 * XREFs of ?RuntimeClassInitialize@CredentialResetHostAppManager@@QAEJPBG@Z @ 0x103F672B
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AAPBG@Details@WRL@Microsoft@@YGJPAPAUIHostAppManager@@AAPBG@Z @ 0x103F48DF (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AAPBG@Details@WRL@Microso.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z @ 0x103F5DE8 (-Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@CredentialResetHostAppManager@@QAEJPBG@Z @ 0x103F672B
 * Reason: Hex-Rays returned no pseudocode for 0x103F672B
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103F672B: mov     edi, edi
 * 00000000103F672D: push    ebp; char *
 * 00000000103F672E: mov     ebp, esp
 * 00000000103F6730: push    esi; unsigned int
 * 00000000103F6731: push    offset aWindowsInterna; "Windows.Internal.ShellExperience.Creden"...
 * 00000000103F6736: push    [ebp+arg_0]; unsigned __int16 *
 * 00000000103F6739: push    1; bool
 * 00000000103F673B: push    offset stru_10097E58; struct _GUID *
 * 00000000103F6740: call    ?Initialize@CXHHostAppManagerBase@@QAEJABU_GUID@@_NPBG2@Z; CXHHostAppManagerBase::Initialize(_GUID const &,bool,ushort const *,ushort const *)
 * 00000000103F6745: mov     esi, eax
 * 00000000103F6747: test    esi, esi
 * 00000000103F6749: jns     short loc_103F6762
 * 00000000103F674B: mov     ecx, [ebp+4]
 * 00000000103F674E: mov     edx, 283h
 * 00000000103F6753: push    esi; void *
 * 00000000103F6754: push    offset aShellLibCloude; "shell\\lib\\cloudexperiencehostappmanag"...
 * 00000000103F6759: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103F675E: mov     eax, esi
 * 00000000103F6760: jmp     short loc_103F6764
 * 00000000103F6762: xor     eax, eax
 * 00000000103F6764: pop     esi
 * 00000000103F6765: pop     ebp
 * 00000000103F6766: retn    4
 */
