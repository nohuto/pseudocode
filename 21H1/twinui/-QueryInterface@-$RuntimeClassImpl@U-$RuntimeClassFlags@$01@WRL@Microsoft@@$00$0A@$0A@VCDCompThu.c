/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100D5FC0
 * Callers:
 *     ?CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@ABU_GUID@@PAPAX@Z @ 0x100D5E56 (-CRootThumbnail_CreateInstance@@YGJPAUIDCompositionDesktopDevicePartner@@PAUIDCompositionTarget@.c)
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D5ED5 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AA.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@123@ABU_GUID@@PAPAX@Z @ 0x100D5FD7 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnail.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::QueryInterface(
        int a1,
        int a2,
        int a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>>(
           a1,
           a2,
           a3);
}
