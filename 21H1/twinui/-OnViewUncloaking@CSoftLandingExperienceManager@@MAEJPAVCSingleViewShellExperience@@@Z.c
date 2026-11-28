/*
 * XREFs of ?OnViewUncloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1021FFDC (--9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AAEJXZ @ 0x1024A6F3 (-SetZBand@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025DB65 (-ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnViewUncloaking@CSoftLandingExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024A120
 * Reason: Hex-Rays returned no pseudocode for 0x1024A120
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001024A120: mov     edi, edi
 * 000000001024A122: push    ebp; char *
 * 000000001024A123: mov     ebp, esp
 * 000000001024A125: push    ecx; unsigned int
 * 000000001024A126: mov     eax, [ebp+arg_0]
 * 000000001024A129: push    ebx; char *
 * 000000001024A12A: push    esi; unsigned int
 * 000000001024A12B: push    edi; void *
 * 000000001024A12C: mov     edi, ecx
 * 000000001024A12E: mov     ecx, [eax+0Ch]
 * 000000001024A131: call    ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z; ExperienceManagerUtils::WindowFromViewWrapper(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)
 * 000000001024A136: lea     ecx, [edi-2Ch]; this
 * 000000001024A139: mov     ebx, eax
 * 000000001024A13B: call    ?SetZBand@CSoftLandingExperienceManager@@AAEJXZ; CSoftLandingExperienceManager::SetZBand(void)
 * 000000001024A140: test    eax, eax
 * 000000001024A142: jns     short loc_1024A157
 * 000000001024A144: mov     ecx, [ebp+4]
 * 000000001024A147: mov     edx, 412h
 * 000000001024A14C: push    eax; void *
 * 000000001024A14D: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024A152: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001024A157: and     [ebp+var_4], 0
 * 000000001024A15B: lea     esi, [edi+0BCh]
 * 000000001024A161: lea     edx, [ebp+var_4]
 * 000000001024A164: mov     ecx, esi
 * 000000001024A166: call    ??9Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z; Microsoft::WRL::Wrappers::operator!=(Microsoft::WRL::Wrappers::HString const &,HSTRING__ * const &)
 * 000000001024A16B: test    al, al
 * 000000001024A16D: jz      short loc_1024A197
 * 000000001024A16F: push    0; length
 * 000000001024A171: push    dword ptr [esi]; string
 * 000000001024A173: call    ds:__imp__WindowsGetStringRawBuffer@8; WindowsGetStringRawBuffer(x,x)
 * 000000001024A179: push    eax; lpString
 * 000000001024A17A: push    ebx; hWnd
 * 000000001024A17B: call    ds:__imp__SetWindowTextW@8; SetWindowTextW(x,x)
 * 000000001024A181: test    eax, eax
 * 000000001024A183: jnz     short loc_1024A197
 * 000000001024A185: mov     ecx, [ebp+4]
 * 000000001024A188: mov     edx, 416h
 * 000000001024A18D: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024A192: call    ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_Log_GetLastError(void *,uint,char const *)
 * 000000001024A197: push    ecx
 * 000000001024A198: push    ecx
 * 000000001024A199: push    0
 * 000000001024A19B: push    0
 * 000000001024A19D: lea     ecx, [edi+0Ch]
 * 000000001024A1A0: call    ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z; CSingleViewShellExperience::ShowBorder(CSingleViewShellExperience::Border,ACCENT_STATE,ulong,tagRECT const *)
 * 000000001024A1A5: pop     edi
 * 000000001024A1A6: pop     esi
 * 000000001024A1A7: pop     ebx
 * 000000001024A1A8: test    eax, eax
 * 000000001024A1AA: jns     short loc_1024A1BF
 * 000000001024A1AC: mov     ecx, [ebp+4]
 * 000000001024A1AF: mov     edx, 419h
 * 000000001024A1B4: push    eax; void *
 * 000000001024A1B5: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001024A1BA: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001024A1BF: xor     eax, eax
 * 000000001024A1C1: leave
 * 000000001024A1C2: retn    4
 */
