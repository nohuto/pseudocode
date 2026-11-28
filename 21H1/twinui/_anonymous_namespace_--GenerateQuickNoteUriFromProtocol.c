/*
 * XREFs of _anonymous_namespace_::GenerateQuickNoteUriFromProtocol @ 0x103FD570
 * Callers:
 *     _anonymous_namespace_::CreateQuickNoteUri @ 0x103FCCB6 (_anonymous_namespace_--CreateQuickNoteUri.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _anonymous_namespace_::GenerateQuickNoteUriFromProtocol @ 0x103FD570
 * Reason: Hex-Rays returned no pseudocode for 0x103FD570
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103FD570: mov     edi, edi
 * 00000000103FD572: push    ebp; char *
 * 00000000103FD573: mov     ebp, esp
 * 00000000103FD575: mov     eax, offset aQuicknoteOnope; "://quicknote?onOpen=inking;context=abov"...
 * 00000000103FD57A: test    dl, dl
 * 00000000103FD57C: jnz     short loc_103FD583
 * 00000000103FD57E: mov     eax, offset aQuicknoteOnope_0; "://quicknote?onOpen=inking"
 * 00000000103FD583: push    esi; unsigned int
 * 00000000103FD584: push    eax
 * 00000000103FD585: push    ecx
 * 00000000103FD586: push    offset aSS_4; "%s%s"
 * 00000000103FD58B: push    [ebp+arg_0]
 * 00000000103FD58E: call    ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::InitializeFormat(ushort const *,...)
 * 00000000103FD593: mov     esi, eax
 * 00000000103FD595: add     esp, 10h
 * 00000000103FD598: test    esi, esi
 * 00000000103FD59A: jns     short loc_103FD5AD
 * 00000000103FD59C: mov     ecx, [ebp+4]
 * 00000000103FD59F: push    esi; void *
 * 00000000103FD5A0: push    offset aShellTwinuiCli_2; "shell\\twinui\\clicknote\\commonlib\\cl"...
 * 00000000103FD5A5: push    37h ; '7'
 * 00000000103FD5A7: pop     edx
 * 00000000103FD5A8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103FD5AD: mov     eax, esi
 * 00000000103FD5AF: pop     esi
 * 00000000103FD5B0: pop     ebp
 * 00000000103FD5B1: retn    4
 */
