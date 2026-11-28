/*
 * XREFs of ??0CQuietHoursManager@@QAE@XZ @ 0x101131EA
 * Callers:
 *     ??$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10112FEE (--$MakeAndInitialize@VCQuietHoursManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10113263 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_10113263.c)
 */

/*
 * Hex-Rays decompilation failed for ??0CQuietHoursManager@@QAE@XZ @ 0x101131EA
 * Reason: Hex-Rays returned no pseudocode for 0x101131EA
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101131EA: mov     edi, edi
 * 00000000101131EC: push    esi
 * 00000000101131ED: mov     esi, ecx
 * 00000000101131EF: call    ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ; Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>(void)
 * 00000000101131F4: xor     ecx, ecx
 * 00000000101131F6: mov     dword ptr [esi], offset ??_7CQuietHoursManager@@6B?$Selector@VCImmersiveShellComponentWithGITSite@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@; const CQuietHoursManager::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>>'}
 * 00000000101131FC: xor     eax, eax
 * 00000000101131FE: mov     dword ptr [esi+14h], offset ??_7CQuietHoursManager@@6BIImmersiveShellComponent@@@; const CQuietHoursManager::`vftable'{for `IImmersiveShellComponent'}
 * 0000000010113205: inc     eax
 * 0000000010113206: mov     dword ptr [esi+18h], offset ??_7?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@WRL@Microsoft@@6B?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Details@12@@; const Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'}
 * 000000001011320D: mov     [esi+61h], al
 * 0000000010113210: mov     [esi+62h], al
 * 0000000010113213: mov     [esi+6Ch], eax
 * 0000000010113216: mov     [esi+70h], eax
 * 0000000010113219: mov     eax, esi
 * 000000001011321B: mov     dword ptr [esi+34h], offset ??_7CQuietHoursManager@@6B?$Selector@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@U?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@234@@Details@WRL@Microsoft@@@; const CQuietHoursManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>>'}
 * 0000000010113222: mov     dword ptr [esi+38h], offset ??_7CQuietHoursManager@@6BIImmersiveWindowMessageNotification@@@; const CQuietHoursManager::`vftable'{for `IImmersiveWindowMessageNotification'}
 * 0000000010113229: mov     dword ptr [esi+3Ch], offset ??_7?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@WRL@Microsoft@@6B?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@12@@; const Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IQuietHoursPolicy,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'}
 * 0000000010113230: mov     [esi+54h], ecx
 * 0000000010113233: mov     [esi+58h], ecx
 * 0000000010113236: mov     [esi+5Ch], ecx
 * 0000000010113239: mov     [esi+60h], cl
 * 000000001011323C: mov     [esi+68h], ecx
 * 000000001011323F: mov     dword ptr [esi+74h], 1680000h
 * 0000000010113246: mov     [esi+7Ch], ecx
 * 0000000010113249: mov     [esi+80h], ecx
 * 000000001011324F: mov     [esi+84h], ecx
 * 0000000010113255: mov     [esi+88h], ecx
 * 000000001011325B: mov     [esi+8Ch], ecx
 * 0000000010113261: pop     esi
 * 0000000010113262: retn
 */
