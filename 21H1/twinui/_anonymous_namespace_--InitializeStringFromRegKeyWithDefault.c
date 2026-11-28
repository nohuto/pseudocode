/*
 * XREFs of _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x103FD6DB
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UAGJXZ @ 0x10350350 (-DoPenLongPressInvocation@ClickNote@@UAGJXZ.c)
 *     ?Launch@ClickNote@@UAGJXZ @ 0x10350C20 (-Launch@ClickNote@@UAGJXZ.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD5B4 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD5EE (-GetQuickNotePackageFamilyName@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Intern.c)
 *     ?GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD63D (-GetScreenClipPackageFamilyName@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ?GetScreenclipProtocol@ClickNoteCommon@@SGJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PA_N@Z @ 0x103FD68C (-GetScreenclipProtocol@ClickNoteCommon@@SGJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 */

/*
 * Hex-Rays decompilation failed for _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x103FD6DB
 * Reason: Hex-Rays returned no pseudocode for 0x103FD6DB
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103FD6DB: mov     edi, edi
 * 00000000103FD6DD: push    ebp; char *
 * 00000000103FD6DE: mov     ebp, esp
 * 00000000103FD6E0: push    esi; unsigned int
 * 00000000103FD6E1: mov     esi, [ebp+arg_8]
 * 00000000103FD6E4: push    edx; lpValueName
 * 00000000103FD6E5: push    ecx; lpSubKey
 * 00000000103FD6E6: mov     ecx, [ebp+arg_4]
 * 00000000103FD6E9: push    80000002h; hKey
 * 00000000103FD6EE: mov     byte ptr [esi], 1
 * 00000000103FD6F1: call    ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::Initialize(HKEY__ *,ushort const *,ushort const *)
 * 00000000103FD6F6: test    eax, eax
 * 00000000103FD6F8: jns     short loc_103FD725
 * 00000000103FD6FA: mov     ecx, [ebp+arg_4]
 * 00000000103FD6FD: push    0FFFFFFFFh
 * 00000000103FD6FF: push    [ebp+arg_0]
 * 00000000103FD702: mov     byte ptr [esi], 0
 * 00000000103FD705: call    ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::_Initialize(ushort const *,uint)
 * 00000000103FD70A: mov     esi, eax
 * 00000000103FD70C: test    esi, esi
 * 00000000103FD70E: jns     short loc_103FD725
 * 00000000103FD710: mov     ecx, [ebp+4]
 * 00000000103FD713: push    esi; void *
 * 00000000103FD714: push    offset aShellTwinuiCli_2; "shell\\twinui\\clicknote\\commonlib\\cl"...
 * 00000000103FD719: push    6Dh ; 'm'
 * 00000000103FD71B: pop     edx
 * 00000000103FD71C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103FD721: mov     eax, esi
 * 00000000103FD723: jmp     short loc_103FD727
 * 00000000103FD725: xor     eax, eax
 * 00000000103FD727: pop     esi
 * 00000000103FD728: pop     ebp
 * 00000000103FD729: retn    0Ch
 */
