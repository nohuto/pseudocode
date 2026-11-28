/*
 * XREFs of ??1?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x1022C103
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>(
        _DWORD *this)
{
  *this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  return Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::ClientDCTraits>::Close(this);
}
