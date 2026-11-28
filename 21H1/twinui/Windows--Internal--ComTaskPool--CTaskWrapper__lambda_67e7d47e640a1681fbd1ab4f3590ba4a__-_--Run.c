/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__&_::Run @ 0x10282640
 * Callers:
 *     <none>
 * Callees:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z @ 0x10282923 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z.c)
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z @ 0x103A80C5 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__&_::Run @ 0x10282640
 * Reason: Hex-Rays returned no pseudocode for 0x10282640
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010282640: mov     edi, edi
 * 0000000010282642: push    ebp; HWND
 * 0000000010282643: mov     ebp, esp
 * 0000000010282645: mov     eax, [ebp+arg_0]
 * 0000000010282648: mov     edx, [eax+10h]
 * 000000001028264B: mov     ecx, [eax+0Ch]
 * 000000001028264E: cmp     edx, 0C8h
 * 0000000010282654: jg      short loc_1028265D
 * 0000000010282656: call    ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CGJPAUHWND__@@H@Z; CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND__ *,int)
 * 000000001028265B: jmp     short loc_10282662
 * 000000001028265D: call    ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YGJPAUHWND__@@H@Z; CImmersiveSplash_RequestSplashScreenIconicThumbnail(HWND__ *,int)
 * 0000000010282662: pop     ebp
 * 0000000010282663: retn    4
 */
