/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABB30
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011FDF8 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10155470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImm_ea_10155470.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@W7AGKXZ @ 0x10155480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImm_ea_10155480.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBE@AGKXZ @ 0x10155490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImm_ea_10155490.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x101554A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImm_ea_101554A0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v3, v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)(a1 + 20) + 32))(a1 + 20, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
