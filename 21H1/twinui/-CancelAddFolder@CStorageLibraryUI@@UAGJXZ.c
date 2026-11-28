/*
 * XREFs of ?CancelAddFolder@CStorageLibraryUI@@UAGJXZ @ 0x103B07B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014F16C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ @ 0x1032B3B0 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ.c)
 *     ?event_is_signaled@wil@@YG_NPAX@Z @ 0x1039D7AA (-event_is_signaled@wil@@YG_NPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CancelAddFolder@CStorageLibraryUI@@UAGJXZ @ 0x103B07B0
 * Reason: Hex-Rays returned no pseudocode for 0x103B07B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B07B0: mov     edi, edi
 * 00000000103B07B2: push    ebp; unsigned int
 * 00000000103B07B3: mov     ebp, esp
 * 00000000103B07B5: push    esi; void *
 * 00000000103B07B6: push    ecx
 * 00000000103B07B7: push    ecx
 * 00000000103B07B8: push    1
 * 00000000103B07BA: mov     ecx, offset ?impl@?1??GetImpl@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CGAAV?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@3@XZ@4V453@A; wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX> `wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl(void)'::`2'::impl
 * 00000000103B07BF: call    ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z; wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(bool,wil::ReportingKind,uint)
 * 00000000103B07C4: mov     esi, [ebp+this]
 * 00000000103B07C7: mov     ecx, [esi+2Ch]
 * 00000000103B07CA: test    ecx, ecx
 * 00000000103B07CC: jz      short loc_103B07EA
 * 00000000103B07CE: call    ?event_is_signaled@wil@@YG_NPAX@Z; wil::event_is_signaled(void *)
 * 00000000103B07D3: test    al, al
 * 00000000103B07D5: jnz     short loc_103B07EA
 * 00000000103B07D7: push    dword ptr [esi+2Ch]; hEvent
 * 00000000103B07DA: mov     byte ptr [esi+30h], 1
 * 00000000103B07DE: call    ds:__imp__SetEvent@4; SetEvent(x)
 * 00000000103B07E4: test    eax, eax
 * 00000000103B07E6: jz      short loc_103B081A
 * 00000000103B07E8: jmp     short loc_103B0813
 * 00000000103B07EA: mov     ecx, [esi+34h]
 * 00000000103B07ED: test    ecx, ecx
 * 00000000103B07EF: jz      short loc_103B0813
 * 00000000103B07F1: call    ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ; CAsyncForwarder<CFilePickerInvoker>::Cancel(void)
 * 00000000103B07F6: mov     esi, eax
 * 00000000103B07F8: test    esi, esi
 * 00000000103B07FA: jns     short loc_103B0813
 * 00000000103B07FC: mov     ecx, [ebp+4]
 * 00000000103B07FF: mov     edx, 1EFh
 * 00000000103B0804: push    esi; void *
 * 00000000103B0805: push    offset aShellTwinuiSto; "shell\\twinui\\storagelibrary\\winrtlib"...
 * 00000000103B080A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B080F: mov     eax, esi
 * 00000000103B0811: jmp     short loc_103B0815
 * 00000000103B0813: xor     eax, eax
 * 00000000103B0815: pop     esi
 * 00000000103B0816: pop     ebp
 * 00000000103B0817: retn    4
 * 00000000103B081A: push    ecx; this
 * 00000000103B081B: mov     ecx, [ebp+4]
 * 00000000103B081E: mov     edx, 91Ch
 * 00000000103B0823: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000103B0828: int     3; Trap to Debugger
 */
