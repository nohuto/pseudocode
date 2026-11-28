/*
 * XREFs of ?GetLongPressPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD5B4
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UAGJXZ @ 0x10350350 (-DoPenLongPressInvocation@ClickNote@@UAGJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x103FD6DB (_anonymous_namespace_--InitializeStringFromRegKeyWithDefault.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetLongPressPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD5B4
 * Reason: Hex-Rays returned no pseudocode for 0x103FD5B4
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103FD5B4: mov     edi, edi
 * 00000000103FD5B6: push    ebp; char *
 * 00000000103FD5B7: mov     ebp, esp
 * 00000000103FD5B9: push    esi; unsigned int
 * 00000000103FD5BA: push    edx; int
 * 00000000103FD5BB: push    ecx; int
 * 00000000103FD5BC: push    offset pszDefault; int
 * 00000000103FD5C1: mov     edx, offset aPackagefamilyn_0; "PackageFamilyName"
 * 00000000103FD5C6: mov     ecx, offset aSoftwareMicros_63; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 00000000103FD5CB: call    _anonymous_namespace___InitializeStringFromRegKeyWithDefault
 * 00000000103FD5D0: mov     esi, eax
 * 00000000103FD5D2: test    esi, esi
 * 00000000103FD5D4: jns     short loc_103FD5E9
 * 00000000103FD5D6: mov     ecx, [ebp+4]
 * 00000000103FD5D9: mov     edx, 182h
 * 00000000103FD5DE: push    esi; void *
 * 00000000103FD5DF: push    offset aShellTwinuiCli_2; "shell\\twinui\\clicknote\\commonlib\\cl"...
 * 00000000103FD5E4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103FD5E9: mov     eax, esi
 * 00000000103FD5EB: pop     esi
 * 00000000103FD5EC: pop     ebp
 * 00000000103FD5ED: retn
 */
