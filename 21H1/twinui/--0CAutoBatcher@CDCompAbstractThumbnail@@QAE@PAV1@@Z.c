/*
 * XREFs of ??0CAutoBatcher@CDCompAbstractThumbnail@@QAE@PAV1@@Z @ 0x100E2DE4
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z.c)
 *     ?Finish3DAnimation@CDCompAbstractThumbnail@@MAGJXZ @ 0x1022CF80 (-Finish3DAnimation@CDCompAbstractThumbnail@@MAGJXZ.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z @ 0x1022E600 (-SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E6C0 (-SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEvent.c)
 *     ?SetZOrder@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@_N@Z @ 0x1022E7D0 (-SetZOrder@CDCompAbstractThumbnail@@MAGJPAUIDCompThumbnail@@_N@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022EA40 (-Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z @ 0x1022ED70 (-WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@ABU_GUID@@PAUIDCompBatchAnimationCallback@@@Z @ 0x100E2E48 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QAE@ABV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@A.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

CDCompAbstractThumbnail::CAutoBatcher *__thiscall CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
        CDCompAbstractThumbnail::CAutoBatcher *this,
        struct CDCompAbstractThumbnail *a2)
{
  int v3; // esi
  int v4; // ecx
  int v6[3]; // [esp+14h] [ebp-10h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  *(_DWORD *)this = a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef();
  v7 = 0;
  v6[0] = *((_DWORD *)a2 + 70);
  v3 = v6[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
  LOBYTE(v7) = 1;
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(v6, v4, v4);
  LOBYTE(v7) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return this;
}
