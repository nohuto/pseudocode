/*
 * XREFs of ??8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1009C77D
 * Callers:
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@PAE@Z @ 0x1009C710 (-IsRegisteredApp@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@PAE@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177 (-_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UAGJUEventRegistrationToken@@@Z @ 0x100F6900 (-SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??8Wrappers@WRL@Microsoft@@YG_NABVHString@012@ABQAUHSTRING__@@@Z @ 0x1009C77D
 * Reason: Hex-Rays returned no pseudocode for 0x1009C77D
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009C77D: mov     edx, [edx]
 * 000000001009C77F: mov     ecx, [ecx]
 * 000000001009C781: call    ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z; Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(HSTRING__ *,HSTRING__ *)
 * 000000001009C786: neg     eax
 * 000000001009C788: sbb     al, al
 * 000000001009C78A: inc     al
 * 000000001009C78C: retn
 */
