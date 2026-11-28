/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10239F7D
 * Callers:
 *     ??0EnterpriseChromeManager@@QAE@XZ @ 0x10239FF2 (--0EnterpriseChromeManager@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IAE@XZ @ 0x10239FC2 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManag.c)
 */

/*
 * Hex-Rays decompilation failed for ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10239F7D
 * Reason: Hex-Rays returned no pseudocode for 0x10239F7D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010239F7D: mov     edi, edi
 * 0000000010239F7F: push    edi
 * 0000000010239F80: mov     edi, ecx
 * 0000000010239F82: call    ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IAE@XZ; Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>(void)
 * 0000000010239F87: mov     ecx, ?module_@ModuleBase@Details@WRL@Microsoft@@2PAV1234@A; Microsoft::WRL::Details::ModuleBase * Microsoft::WRL::Details::ModuleBase::module_
 * 0000000010239F8D: mov     dword ptr [edi], offset ??_7?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@6BIEnterpriseChromeManager@@@; const Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::`vftable'{for `IEnterpriseChromeManager'}
 * 0000000010239F93: mov     dword ptr [edi+4], offset ??_7?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@6B?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@12@@; const Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>'}
 * 0000000010239F9A: mov     dword ptr [edi+8], offset ??_7?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@6BIApplicationViewChangeListener@@@; const Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::`vftable'{for `IApplicationViewChangeListener'}
 * 0000000010239FA1: mov     dword ptr [edi+0Ch], offset ??_7?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@6B?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveApplicationNotification@@@Details@12@@; const Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'}
 * 0000000010239FA8: test    ecx, ecx
 * 0000000010239FAA: jz      short loc_10239FBE
 * 0000000010239FAC: mov     eax, [ecx]
 * 0000000010239FAE: push    esi
 * 0000000010239FAF: push    ecx
 * 0000000010239FB0: mov     esi, [eax+4]
 * 0000000010239FB3: mov     ecx, esi; this
 * 0000000010239FB5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010239FBB: call    esi
 * 0000000010239FBD: pop     esi
 * 0000000010239FBE: mov     eax, edi
 * 0000000010239FC0: pop     edi
 * 0000000010239FC1: retn
 */
