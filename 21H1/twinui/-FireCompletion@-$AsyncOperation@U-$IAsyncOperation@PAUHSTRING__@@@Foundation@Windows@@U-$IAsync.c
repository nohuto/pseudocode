/*
 * XREFs of ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEJXZ @ 0x101C2FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SGJPAUIAsyncFireCompletion@23@@Z @ 0x101C6258 (-_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SGJPAUIAsyncFireCompletion@23@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@PAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAUHSTRING__@@@23@VCHSTRINGResult@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UAEJXZ @ 0x101C2FB0
 * Reason: Hex-Rays returned no pseudocode for 0x101C2FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101C2FB0: xor     eax, eax
 * 00000000101C2FB2: xor     edx, edx
 * 00000000101C2FB4: inc     eax
 * 00000000101C2FB5: lock xadd [ecx+94h], eax
 * 00000000101C2FBD: inc     eax
 * 00000000101C2FBE: cmp     eax, 2
 * 00000000101C2FC1: jnz     short loc_101C2FD6
 * 00000000101C2FC3: lea     eax, [ecx+70h]
 * 00000000101C2FC6: sub     ecx, 4
 * 00000000101C2FC9: neg     ecx
 * 00000000101C2FCB: sbb     ecx, ecx
 * 00000000101C2FCD: and     ecx, eax
 * 00000000101C2FCF: call    ?_FireCompletion@ComTaskPoolHandler@Internal@Windows@@SGJPAUIAsyncFireCompletion@23@@Z; Windows::Internal::ComTaskPoolHandler::_FireCompletion(Windows::Internal::IAsyncFireCompletion *)
 * 00000000101C2FD4: mov     edx, eax
 * 00000000101C2FD6: mov     eax, edx
 * 00000000101C2FD8: retn
 */
