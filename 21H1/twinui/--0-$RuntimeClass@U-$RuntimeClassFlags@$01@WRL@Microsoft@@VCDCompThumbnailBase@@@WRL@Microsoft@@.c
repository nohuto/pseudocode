/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompThumbnailBase@@@WRL@Microsoft@@QAE@XZ @ 0x100D5F7B
 * Callers:
 *     ??$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AAPAUIDCompositionTarget@@AAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@@Z @ 0x100D5ED5 (--$MakeAndInitialize@VCDCompRootThumbnail@@UIUnknown@@AAPAUIDCompositionDesktopDevicePartner@@AA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>(
        _DWORD *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 0;
  *this = &CDCompThumbnailBase::`vftable';
  this[4] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
